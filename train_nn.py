import torch
import torch.nn as nn
import torch.optim as optim
from torch.utils.data import Dataset, DataLoader, random_split
import pandas as pd
import numpy as np
import matplotlib.pyplot as plt
import seaborn as sns
from sklearn.metrics import classification_report, confusion_matrix, accuracy_score, precision_recall_fscore_support
from sklearn.preprocessing import StandardScaler
import os
import time
import json
import warnings
warnings.filterwarnings('ignore')

# ==========================================
# 1. Configuration
# ==========================================

CONFIG = {
    "datasets": [
        ("datasets_final3/dataset10_final_0.5_processed.csv", "dataset10_R0.5"),
        ("datasets_final3/dataset10_final_1.0_processed.csv", "dataset10_R1.0"),

        ("datasets_final3/dataset50_final_0.5_processed.csv", "dataset50_R0.5"),
        ("datasets_final3/dataset50_final_1.0_processed.csv", "dataset50_R1.0"),
        
        ("datasets_final3/dataset100_final_0.5_processed.csv", "dataset100_R0.5"),
        ("datasets_final3/dataset100_final_1.0_processed.csv", "dataset100_R1.0"),
    ],
    
    # Training parameters
    "batch_size": 512,
    "learning_rate": 0.0005,
    "epochs": 100,
    "patience": 15,
    "train_split": 0.7,
    "val_split": 0.15,
    "test_split": 0.15,
    
    # Model architecture
    "hidden_layers": [128, 64, 32],
    "dropout_rate": 0.3,
    
    # Output
    "model_dir": "models_final/",
    "results_dir": "results_final/",
    "plots_dir": "plots_final/",
    
    # Display settings
    "print_every": 10,
    
    # Device
    "device": "cuda" if torch.cuda.is_available() else "cpu"
}

# สร้างโฟลเดอร์
for folder in [CONFIG["model_dir"], CONFIG["results_dir"], CONFIG["plots_dir"]]:
    os.makedirs(folder, exist_ok=True)

print(f"🔥 Using device: {CONFIG['device']}")
if CONFIG['device'] == 'cuda':
    print(f"   GPU: {torch.cuda.get_device_name(0)}")

# ==========================================
# 2-5. (เหมือนเดิม)
# ==========================================

class FirewallDataset(Dataset):
    def __init__(self, data, labels):
        self.data = torch.FloatTensor(data)
        self.labels = torch.LongTensor(labels)
    
    def __len__(self):
        return len(self.data)
    
    def __getitem__(self, idx):
        return self.data[idx], self.labels[idx]

class FirewallNN(nn.Module):
    def __init__(self, input_size, hidden_layers, num_classes, dropout_rate):
        super(FirewallNN, self).__init__()
        
        layers = []
        prev_size = input_size
        
        for i, hidden_size in enumerate(hidden_layers):
            layers.append(nn.Linear(prev_size, hidden_size))
            layers.append(nn.ReLU())
            layers.append(nn.BatchNorm1d(hidden_size))
            layers.append(nn.Dropout(dropout_rate))
            prev_size = hidden_size
        
        layers.append(nn.Linear(prev_size, num_classes))
        
        self.network = nn.Sequential(*layers)
    
    def forward(self, x):
        return self.network(x)

def load_and_preprocess_data(file_path):
    print(f"\n📂 Loading: {file_path}")
    
    df = pd.read_csv(file_path)
    
    X = df.drop('label', axis=1).values
    y = df['label'].values
    
    unique_classes = np.unique(y)
    
    print(f"   Shape: {X.shape}")
    print(f"   Classes present: {unique_classes}")
    print(f"   Class distribution:")
    
    class_names = {0: 'DROP', 1: 'ACCEPT', 2: 'NFQUEUE'}
    for cls in unique_classes:
        count = np.sum(y == cls)
        print(f"     {class_names.get(cls, f'Class {cls}')}: {count} ({count/len(y)*100:.2f}%)")
    
    return X, y, unique_classes

def create_dataloaders(X, y, config):
    scaler = StandardScaler()
    X_scaled = scaler.fit_transform(X)
    
    dataset = FirewallDataset(X_scaled, y)
    
    total_size = len(dataset)
    train_size = int(config["train_split"] * total_size)
    val_size = int(config["val_split"] * total_size)
    test_size = total_size - train_size - val_size
    
    train_dataset, val_dataset, test_dataset = random_split(
        dataset, [train_size, val_size, test_size],
        generator=torch.Generator().manual_seed(42)
    )
    
    train_loader = DataLoader(
        train_dataset, 
        batch_size=config["batch_size"], 
        shuffle=True,
        num_workers=0,
        pin_memory=True if config["device"] == "cuda" else False
    )
    val_loader = DataLoader(
        val_dataset, 
        batch_size=config["batch_size"], 
        shuffle=False,
        num_workers=0,
        pin_memory=True if config["device"] == "cuda" else False
    )
    test_loader = DataLoader(
        test_dataset, 
        batch_size=config["batch_size"], 
        shuffle=False,
        num_workers=0,
        pin_memory=True if config["device"] == "cuda" else False
    )
    
    print(f"   Split: Train={train_size}, Val={val_size}, Test={test_size}")
    
    return train_loader, val_loader, test_loader, scaler

def train_epoch(model, loader, criterion, optimizer, device):
    model.train()
    total_loss = 0
    correct = 0
    total = 0
    
    for inputs, labels in loader:
        inputs, labels = inputs.to(device), labels.to(device)
        
        optimizer.zero_grad()
        outputs = model(inputs)
        loss = criterion(outputs, labels)
        
        loss.backward()
        torch.nn.utils.clip_grad_norm_(model.parameters(), max_norm=1.0)
        optimizer.step()
        
        total_loss += loss.item()
        _, predicted = outputs.max(1)
        total += labels.size(0)
        correct += predicted.eq(labels).sum().item()
    
    avg_loss = total_loss / len(loader)
    accuracy = 100. * correct / total
    
    return avg_loss, accuracy

def validate(model, loader, criterion, device):
    model.eval()
    total_loss = 0
    correct = 0
    total = 0
    
    with torch.no_grad():
        for inputs, labels in loader:
            inputs, labels = inputs.to(device), labels.to(device)
            
            outputs = model(inputs)
            loss = criterion(outputs, labels)
            
            total_loss += loss.item()
            _, predicted = outputs.max(1)
            total += labels.size(0)
            correct += predicted.eq(labels).sum().item()
    
    avg_loss = total_loss / len(loader)
    accuracy = 100. * correct / total
    
    return avg_loss, accuracy

# ==========================================
# 6. Training (✅ เพิ่มการบันทึกเวลา)
# ==========================================

def train_model(model, train_loader, val_loader, config, model_name):
    device = torch.device(config["device"])
    model = model.to(device)
    
    criterion = nn.CrossEntropyLoss()
    optimizer = optim.Adam(model.parameters(), lr=config["learning_rate"], weight_decay=1e-5)
    
    scheduler = optim.lr_scheduler.ReduceLROnPlateau(
        optimizer, mode='min', factor=0.5, patience=7, verbose=False, min_lr=1e-6
    )
    
    best_val_loss = float('inf')
    best_val_acc = 0
    patience_counter = 0
    
    history = {
        'train_loss': [], 'train_acc': [],
        'val_loss': [], 'val_acc': []
    }
    
    print(f"\n🚀 Training {model_name}...")
    print(f"{'Epoch':<8} {'Train Loss':<12} {'Train Acc':<12} {'Val Loss':<12} {'Val Acc':<12} {'Status':<30}")
    print("="*95)
    
    start_time = time.time()
    
    for epoch in range(config["epochs"]):
        epoch_start = time.time()
        
        train_loss, train_acc = train_epoch(model, train_loader, criterion, optimizer, device)
        val_loss, val_acc = validate(model, val_loader, criterion, device)
        
        scheduler.step(val_loss)
        
        history['train_loss'].append(train_loss)
        history['train_acc'].append(train_acc)
        history['val_loss'].append(val_loss)
        history['val_acc'].append(val_acc)
        
        should_print = (
            epoch == 0 or
            (epoch + 1) % config["print_every"] == 0 or
            val_loss < best_val_loss or
            epoch == config["epochs"] - 1
        )
        
        status = ""
        if val_loss < best_val_loss:
            best_val_loss = val_loss
            best_val_acc = val_acc
            patience_counter = 0
            
            torch.save({
                'epoch': epoch,
                'model_state_dict': model.state_dict(),
                'optimizer_state_dict': optimizer.state_dict(),
                'val_loss': val_loss,
                'val_acc': val_acc,
            }, f"{config['model_dir']}{model_name}_best.pth")
            
            status = "✓ Best model saved"
        else:
            patience_counter += 1
        
        if should_print:
            print(f"{epoch+1:<8} {train_loss:<12.4f} {train_acc:<12.2f}% {val_loss:<12.4f} {val_acc:<12.2f}% {status:<30}")
            
        if patience_counter >= config["patience"]:
            print(f"\n⚠️  Early stopping at epoch {epoch+1}")
            break
    
    total_time = time.time() - start_time
    
    print(f"\n✓ Training completed in {total_time/60:.2f} minutes ({total_time:.2f} seconds)")
    print(f"✓ Best validation loss: {best_val_loss:.4f}")
    print(f"✓ Best validation accuracy: {best_val_acc:.2f}%")
    
    # ✅ Return เวลาด้วย
    return history, best_val_loss, best_val_acc, total_time

# ==========================================
# 7. Evaluation (เหมือนเดิม)
# ==========================================

def evaluate_model(model, test_loader, device, model_name, config, unique_classes):
    model.eval()
    all_preds = []
    all_labels = []
    
    with torch.no_grad():
        for inputs, labels in test_loader:
            inputs = inputs.to(device)
            outputs = model(inputs)
            _, predicted = outputs.max(1)
            
            all_preds.extend(predicted.cpu().numpy())
            all_labels.extend(labels.numpy())
    
    accuracy = accuracy_score(all_labels, all_preds)
    
    class_names = {0: 'DROP', 1: 'ACCEPT', 2: 'NFQUEUE'}
    present_class_names = [class_names[cls] for cls in sorted(unique_classes)]
    
    print(f"\n📊 Test Results for {model_name}:")
    print(f"   Test Accuracy: {accuracy*100:.2f}%")
    print("\n   Classification Report:")
    
    print(classification_report(
        all_labels, all_preds, 
        labels=sorted(unique_classes),
        target_names=present_class_names,
        digits=4,
        zero_division=0
    ))
    
    precision, recall, f1, support = precision_recall_fscore_support(
        all_labels, all_preds, 
        labels=sorted(unique_classes),
        average=None,
        zero_division=0
    )
    
    per_class_metrics = {}
    for i, cls in enumerate(sorted(unique_classes)):
        per_class_metrics[class_names[cls]] = {
            'precision': float(precision[i]),
            'recall': float(recall[i]),
            'f1-score': float(f1[i]),
            'support': int(support[i])
        }
    
    cm = confusion_matrix(all_labels, all_preds, labels=sorted(unique_classes))
    
    plt.figure(figsize=(8, 6))
    sns.heatmap(cm, annot=True, fmt='d', cmap='Blues',
                xticklabels=present_class_names,
                yticklabels=present_class_names,
                cbar_kws={'label': 'Count'})
    plt.title(f'Confusion Matrix - {model_name}', fontsize=14, fontweight='bold')
    plt.ylabel('True Label', fontsize=12)
    plt.xlabel('Predicted Label', fontsize=12)
    plt.tight_layout()
    plt.savefig(f"{config['plots_dir']}{model_name}_confusion_matrix.png", dpi=300, bbox_inches='tight')
    plt.close()
    
    return accuracy, cm, per_class_metrics

def plot_training_history(history, model_name, config):
    fig, (ax1, ax2) = plt.subplots(1, 2, figsize=(15, 5))
    
    epochs = range(1, len(history['train_loss']) + 1)
    
    ax1.plot(epochs, history['train_loss'], label='Train Loss', linewidth=2, marker='o', markersize=3)
    ax1.plot(epochs, history['val_loss'], label='Validation Loss', linewidth=2, marker='s', markersize=3)
    ax1.set_xlabel('Epoch', fontsize=12)
    ax1.set_ylabel('Loss', fontsize=12)
    ax1.set_title(f'Training and Validation Loss - {model_name}', fontsize=14, fontweight='bold')
    ax1.legend(fontsize=10)
    ax1.grid(True, alpha=0.3)
    
    ax2.plot(epochs, history['train_acc'], label='Train Accuracy', linewidth=2, marker='o', markersize=3)
    ax2.plot(epochs, history['val_acc'], label='Validation Accuracy', linewidth=2, marker='s', markersize=3)
    ax2.set_xlabel('Epoch', fontsize=12)
    ax2.set_ylabel('Accuracy (%)', fontsize=12)
    ax2.set_title(f'Training and Validation Accuracy - {model_name}', fontsize=14, fontweight='bold')
    ax2.legend(fontsize=10)
    ax2.grid(True, alpha=0.3)
    
    plt.tight_layout()
    plt.savefig(f"{config['plots_dir']}{model_name}_training_history.png", dpi=300, bbox_inches='tight')
    plt.close()

def export_model_to_json(model, scaler, model_name, config):
    import json
    
    export_data = {
        "layers": [],
        "scaler_mean": scaler.mean_.tolist(),
        "scaler_scale": scaler.scale_.tolist()
    }
    
    for layer in model.network:
        if isinstance(layer, nn.Linear):
            export_data["layers"].append({
                "type": "linear",
                "weight": layer.weight.detach().cpu().numpy().tolist(),
                "bias": layer.bias.detach().cpu().numpy().tolist()
            })
    
    with open(f"{config['model_dir']}{model_name}_export.json", "w") as f:
        json.dump(export_data, f, indent=2)
    
    print(f"✅ Exported model to JSON")

def train_and_evaluate(file_path, model_name, config):
    print("\n" + "="*90)
    print(f"🔥 Processing: {model_name}")
    print("="*90)
    
    X, y, unique_classes = load_and_preprocess_data(file_path)
    train_loader, val_loader, test_loader, scaler = create_dataloaders(X, y, config)
    
    input_size = X.shape[1]
    num_classes = len(unique_classes)
    
    print(f"\n🏗️  Model Architecture:")
    print(f"   Input size: {input_size}")
    print(f"   Hidden layers: {config['hidden_layers']}")
    print(f"   Dropout rate: {config['dropout_rate']}")
    print(f"   Output size: {num_classes} classes")
    
    model = FirewallNN(
        input_size=input_size,
        hidden_layers=config["hidden_layers"],
        num_classes=num_classes,
        dropout_rate=config["dropout_rate"]
    )
    
    total_params = sum(p.numel() for p in model.parameters())
    trainable_params = sum(p.numel() for p in model.parameters() if p.requires_grad)
    print(f"   Total parameters: {total_params:,}")
    print(f"   Trainable parameters: {trainable_params:,}")
    
    # ✅ รับ training_time ด้วย
    history, best_val_loss, best_val_acc, training_time = train_model(
        model, train_loader, val_loader, config, model_name
    )
    
    checkpoint = torch.load(f"{config['model_dir']}{model_name}_best.pth")
    model.load_state_dict(checkpoint['model_state_dict'])
    
    device = torch.device(config["device"])
    model = model.to(device)
    test_accuracy, confusion_mat, per_class_metrics = evaluate_model(
        model, test_loader, device, model_name, config, unique_classes
    )
    
    export_model_to_json(model, scaler, model_name, config)

    plot_training_history(history, model_name, config)
    
    # ✅ เพิ่ม training_time ใน results
    results = {
        'model_name': model_name,
        'input_size': input_size,
        'num_classes': num_classes,
        'unique_classes': unique_classes.tolist(),
        'total_parameters': total_params,
        'best_val_loss': float(best_val_loss),
        'best_val_acc': float(best_val_acc),
        'test_accuracy': float(test_accuracy),
        'per_class_metrics': per_class_metrics,
        'confusion_matrix': confusion_mat.tolist(),
        'training_epochs': len(history['train_loss']),
        'training_time_seconds': float(training_time),
        'training_time_minutes': float(training_time / 60),
        'history': {k: [float(v) for v in vals] for k, vals in history.items()}
    }
    
    with open(f"{config['results_dir']}{model_name}_results.json", 'w') as f:
        json.dump(results, f, indent=4)
    
    print(f"\n✓ Results saved to {config['results_dir']}{model_name}_results.json")
    
    return results

# ==========================================
# 8. ✨ Summary Visualizations (เพิ่มกราฟเวลา)
# ==========================================

def create_summary_visualizations(all_results, config):
    """
    สร้างกราฟสรุปผลสำหรับบท 4 วิทยานิพนธ์
    """
    print("\n" + "="*90)
    print("📊 Creating Summary Visualizations for Chapter 4...")
    print("="*90)
    
    # Set aesthetic style
    sns.set_style("whitegrid")
    plt.rcParams['font.size'] = 11
    
    # ===== 1. Accuracy Comparison Bar Chart =====
    fig, ax = plt.subplots(figsize=(14, 7))
    
    model_names = [r['model_name'] for r in all_results]
    test_accs = [r['test_accuracy'] * 100 for r in all_results]
    val_accs = [r['best_val_acc'] for r in all_results]
    
    x = np.arange(len(model_names))
    width = 0.35
    
    bars1 = ax.bar(x - width/2, val_accs, width, label='Validation Accuracy', 
                   color='#3498db', alpha=0.8, edgecolor='black')
    bars2 = ax.bar(x + width/2, test_accs, width, label='Test Accuracy', 
                   color='#e74c3c', alpha=0.8, edgecolor='black')
    
    ax.set_xlabel('Model Configuration', fontsize=13, fontweight='bold')
    ax.set_ylabel('Accuracy (%)', fontsize=13, fontweight='bold')
    ax.set_title('Model Performance Comparison: Validation vs Test Accuracy', 
                 fontsize=15, fontweight='bold', pad=20)
    ax.set_xticks(x)
    ax.set_xticklabels(model_names, rotation=45, ha='right')
    ax.legend(fontsize=11, loc='lower right')
    ax.grid(axis='y', alpha=0.3)
    ax.set_ylim([min(min(val_accs), min(test_accs)) - 5, 100])
    
    for bars in [bars1, bars2]:
        for bar in bars:
            height = bar.get_height()
            ax.text(bar.get_x() + bar.get_width()/2., height,
                   f'{height:.2f}%', ha='center', va='bottom', fontsize=9)
    
    plt.tight_layout()
    plt.savefig(f"{config['plots_dir']}summary_accuracy_comparison.png", dpi=300, bbox_inches='tight')
    plt.close()
    print("✓ Created: summary_accuracy_comparison.png")
    
    # ===== 2. ✨ Training Time Comparison =====
    fig, ax = plt.subplots(figsize=(14, 7))
    
    training_times = [r['training_time_minutes'] for r in all_results]
    
    colors = plt.cm.viridis(np.linspace(0.2, 0.9, len(model_names)))
    bars = ax.bar(model_names, training_times, color=colors, 
                  alpha=0.8, edgecolor='black', linewidth=1.5)
    
    ax.set_xlabel('Model Configuration', fontsize=13, fontweight='bold')
    ax.set_ylabel('Training Time (minutes)', fontsize=13, fontweight='bold')
    ax.set_title('Training Time Comparison Across Models', 
                 fontsize=15, fontweight='bold', pad=20)
    ax.set_xticklabels(model_names, rotation=45, ha='right')
    ax.grid(axis='y', alpha=0.3)
    
    # Add value labels
    for bar, time_val in zip(bars, training_times):
        height = bar.get_height()
        ax.text(bar.get_x() + bar.get_width()/2., height,
               f'{time_val:.2f} min\n({time_val*60:.0f}s)', 
               ha='center', va='bottom', fontsize=9, fontweight='bold')
    
    plt.tight_layout()
    plt.savefig(f"{config['plots_dir']}summary_training_time.png", dpi=300, bbox_inches='tight')
    plt.close()
    print("✓ Created: summary_training_time.png")
    
    # ===== 3. ✨ Time Efficiency (Time vs Accuracy) =====
    fig, ax = plt.subplots(figsize=(12, 7))
    
    colors_scatter = plt.cm.plasma(np.linspace(0.2, 0.9, len(all_results)))
    
    for i, result in enumerate(all_results):
        time_val = result['training_time_minutes']
        acc_val = result['test_accuracy'] * 100
        ax.scatter(time_val, acc_val, s=400, alpha=0.7, c=[colors_scatter[i]], 
                  edgecolors='black', linewidth=2, label=result['model_name'])
        
        # Add labels
        ax.annotate(result['model_name'], 
                   (time_val, acc_val),
                   xytext=(10, 5), textcoords='offset points',
                   fontsize=9, alpha=0.8,
                   bbox=dict(boxstyle='round,pad=0.3', facecolor='yellow', alpha=0.3))
    
    ax.set_xlabel('Training Time (minutes)', fontsize=13, fontweight='bold')
    ax.set_ylabel('Test Accuracy (%)', fontsize=13, fontweight='bold')
    ax.set_title('Training Efficiency: Time vs Accuracy Trade-off', 
                 fontsize=15, fontweight='bold', pad=20)
    ax.grid(True, alpha=0.3)
    
    plt.tight_layout()
    plt.savefig(f"{config['plots_dir']}summary_time_vs_accuracy.png", dpi=300, bbox_inches='tight')
    plt.close()
    print("✓ Created: summary_time_vs_accuracy.png")
    
    # ===== 4. Grouped Comparison by Dataset Size =====
    fig, axes = plt.subplots(1, 3, figsize=(18, 6))
    
    dataset_sizes = ['10', '50', '100']
    ratios = ['R0.5', 'R1.0']
    
    for idx, size in enumerate(dataset_sizes):
        ax = axes[idx]
        
        size_results = [r for r in all_results if f'dataset{size}_' in r['model_name']]
        
        if not size_results:
            continue
        
        ratios_found = []
        test_accs_size = []
        val_accs_size = []
        
        for ratio in ratios:
            matching = [r for r in size_results if ratio in r['model_name']]
            if matching:
                ratios_found.append(ratio)
                test_accs_size.append(matching[0]['test_accuracy'] * 100)
                val_accs_size.append(matching[0]['best_val_acc'])
        
        x_pos = np.arange(len(ratios_found))
        width = 0.35
        
        bars1 = ax.bar(x_pos - width/2, val_accs_size, width, label='Validation', 
                      color='#2ecc71', alpha=0.8, edgecolor='black')
        bars2 = ax.bar(x_pos + width/2, test_accs_size, width, label='Test', 
                      color='#f39c12', alpha=0.8, edgecolor='black')
        
        ax.set_xlabel('Ratio Configuration', fontsize=12, fontweight='bold')
        ax.set_ylabel('Accuracy (%)', fontsize=12, fontweight='bold')
        ax.set_title(f'Dataset Size: {size} Rules', fontsize=13, fontweight='bold')
        ax.set_xticks(x_pos)
        ax.set_xticklabels(ratios_found)
        ax.legend(fontsize=10)
        ax.grid(axis='y', alpha=0.3)
        ax.set_ylim([85, 100])
        
        for bars in [bars1, bars2]:
            for bar in bars:
                height = bar.get_height()
                ax.text(bar.get_x() + bar.get_width()/2., height,
                       f'{height:.2f}%', ha='center', va='bottom', fontsize=9)
    
    plt.suptitle('Performance Analysis by Dataset Size and Ratio', 
                 fontsize=16, fontweight='bold', y=1.02)
    plt.tight_layout()
    plt.savefig(f"{config['plots_dir']}summary_by_dataset_size.png", dpi=300, bbox_inches='tight')
    plt.close()
    print("✓ Created: summary_by_dataset_size.png")
    
    # ===== 5. F1-Score Comparison =====
    fig, ax = plt.subplots(figsize=(14, 7))
    
    f1_scores = []
    for result in all_results:
        f1_vals = [metrics['f1-score'] for metrics in result['per_class_metrics'].values()]
        avg_f1 = np.mean(f1_vals) * 100
        f1_scores.append(avg_f1)
    
    colors = ['#9b59b6', '#3498db', '#e67e22', '#e74c3c', '#1abc9c', '#f1c40f']
    bars = ax.barh(model_names, f1_scores, color=colors[:len(model_names)], 
                   alpha=0.8, edgecolor='black')
    
    ax.set_xlabel('Average F1-Score (%)', fontsize=13, fontweight='bold')
    ax.set_ylabel('Model Configuration', fontsize=13, fontweight='bold')
    ax.set_title('Average F1-Score Comparison Across Models', 
                 fontsize=15, fontweight='bold', pad=20)
    ax.grid(axis='x', alpha=0.3)
    ax.set_xlim([min(f1_scores) - 5, 100])
    
    for i, (bar, score) in enumerate(zip(bars, f1_scores)):
        ax.text(score + 0.5, bar.get_y() + bar.get_height()/2, 
               f'{score:.2f}%', ha='left', va='center', fontsize=10, fontweight='bold')
    
    plt.tight_layout()
    plt.savefig(f"{config['plots_dir']}summary_f1_score_comparison.png", dpi=300, bbox_inches='tight')
    plt.close()
    print("✓ Created: summary_f1_score_comparison.png")
    
    # ===== 6. Training Efficiency (Epochs vs Accuracy) =====
    fig, ax = plt.subplots(figsize=(12, 7))
    
    epochs_list = [r['training_epochs'] for r in all_results]
    test_accs_list = [r['test_accuracy'] * 100 for r in all_results]
    
    colors_scatter = plt.cm.viridis(np.linspace(0, 1, len(all_results)))
    
    for i, (epochs, acc, name) in enumerate(zip(epochs_list, test_accs_list, model_names)):
        ax.scatter(epochs, acc, s=300, alpha=0.7, c=[colors_scatter[i]], 
                  edgecolors='black', linewidth=2, label=name)
    
    ax.set_xlabel('Training Epochs (Early Stopping)', fontsize=13, fontweight='bold')
    ax.set_ylabel('Test Accuracy (%)', fontsize=13, fontweight='bold')
    ax.set_title('Training Efficiency: Epochs Required vs Test Accuracy', 
                 fontsize=15, fontweight='bold', pad=20)
    ax.legend(fontsize=9, loc='best', framealpha=0.9)
    ax.grid(True, alpha=0.3)
    
    plt.tight_layout()
    plt.savefig(f"{config['plots_dir']}summary_training_efficiency.png", dpi=300, bbox_inches='tight')
    plt.close()
    print("✓ Created: summary_training_efficiency.png")
    
    # ===== 7. Per-Class Performance Heatmap =====
    fig, ax = plt.subplots(figsize=(12, 8))
    
    class_names_all = ['DROP', 'ACCEPT', 'NFQUEUE']
    metrics_type = 'f1-score'
    
    heatmap_data = []
    for result in all_results:
        row = []
        for class_name in class_names_all:
            if class_name in result['per_class_metrics']:
                row.append(result['per_class_metrics'][class_name][metrics_type] * 100)
            else:
                row.append(0)
        heatmap_data.append(row)
    
    heatmap_df = pd.DataFrame(heatmap_data, 
                              index=[r['model_name'] for r in all_results],
                              columns=class_names_all)
    
    sns.heatmap(heatmap_df, annot=True, fmt='.2f', cmap='YlGnBu', 
                cbar_kws={'label': 'F1-Score (%)'}, linewidths=1, linecolor='gray',
                vmin=0, vmax=100, ax=ax)
    
    ax.set_title('Per-Class F1-Score Heatmap', fontsize=15, fontweight='bold', pad=20)
    ax.set_xlabel('Class Label', fontsize=13, fontweight='bold')
    ax.set_ylabel('Model Configuration', fontsize=13, fontweight='bold')
    
    plt.tight_layout()
    plt.savefig(f"{config['plots_dir']}summary_perclass_heatmap.png", dpi=300, bbox_inches='tight')
    plt.close()
    print("✓ Created: summary_perclass_heatmap.png")
    
    # ===== 8. ✨ Summary Statistics Table (เพิ่มคอลัมน์เวลา) =====
    fig, ax = plt.subplots(figsize=(18, 8))
    ax.axis('tight')
    ax.axis('off')
    
    table_data = []
    for result in all_results:
        f1_vals = [m['f1-score'] for m in result['per_class_metrics'].values()]
        precision_vals = [m['precision'] for m in result['per_class_metrics'].values()]
        recall_vals = [m['recall'] for m in result['per_class_metrics'].values()]
        
        table_data.append([
            result['model_name'],
            f"{result['test_accuracy']*100:.2f}%",
            f"{result['best_val_acc']:.2f}%",
            f"{np.mean(precision_vals)*100:.2f}%",
            f"{np.mean(recall_vals)*100:.2f}%",
            f"{np.mean(f1_vals)*100:.2f}%",
            result['training_epochs'],
            f"{result['training_time_minutes']:.2f} min"
        ])
    
    columns = ['Model', 'Test Acc', 'Val Acc', 'Avg Precision', 'Avg Recall', 'Avg F1', 'Epochs', 'Time']
    
    table = ax.table(cellText=table_data, colLabels=columns, 
                    cellLoc='center', loc='center',
                    colWidths=[0.22, 0.10, 0.10, 0.12, 0.10, 0.10, 0.08, 0.12])
    
    table.auto_set_font_size(False)
    table.set_fontsize(10)
    table.scale(1, 2.5)
    
    for i in range(len(columns)):
        table[(0, i)].set_facecolor('#3498db')
        table[(0, i)].set_text_props(weight='bold', color='white')
    
    for i in range(1, len(table_data) + 1):
        for j in range(len(columns)):
            if i % 2 == 0:
                table[(i, j)].set_facecolor('#ecf0f1')
            else:
                table[(i, j)].set_facecolor('white')
    
    plt.title('Comprehensive Model Performance Summary', 
             fontsize=16, fontweight='bold', pad=20)
    
    plt.savefig(f"{config['plots_dir']}summary_statistics_table.png", dpi=300, bbox_inches='tight')
    plt.close()
    print("✓ Created: summary_statistics_table.png")
    
    print("\n✅ All summary visualizations created successfully!")
    print(f"📁 Saved to: {config['plots_dir']}")

# ==========================================
# 9. Main Execution
# ==========================================

if __name__ == "__main__":
    
    print("="*90)
    print("🔥 FIREWALL NEURAL NETWORK TRAINING (FINAL DATASETS)")
    print("="*90)
    print(f"Configuration:")
    print(f"  Datasets: 6 (10/50/100 rules × 2 ratios)")
    print(f"  Features: 5 (log2-transformed)")
    print(f"  Batch size: {CONFIG['batch_size']}")
    print(f"  Learning rate: {CONFIG['learning_rate']}")
    print(f"  Max epochs: {CONFIG['epochs']}")
    print(f"  Early stopping patience: {CONFIG['patience']}")
    print(f"  Hidden layers: {CONFIG['hidden_layers']}")
    print(f"  Dropout rate: {CONFIG['dropout_rate']}")
    print(f"  Device: {CONFIG['device']}")
    print(f"  Display: Show every {CONFIG['print_every']} epochs")
    print("="*90)
    
    all_results = []
    overall_start = time.time()
    
    for file_path, model_name in CONFIG["datasets"]:
        if os.path.exists(file_path):
            try:
                results = train_and_evaluate(file_path, model_name, CONFIG)
                all_results.append(results)
            except Exception as e:
                print(f"\n❌ Error processing {model_name}:")
                print(f"   {str(e)}")
                import traceback
                traceback.print_exc()
                continue
        else:
            print(f"\n⚠️  File not found: {file_path}")
    
    overall_time = time.time() - overall_start
    
    # ==========================================
    # Text Summary Report
    # ==========================================
    
    print("\n" + "="*90)
    print("📊 SUMMARY REPORT")
    print("="*90)
    print(f"{'Model':<25} {'Val Acc':<12} {'Test Acc':<12} {'Avg F1':<12} {'Epochs':<10} {'Time':<12}")
    print("-"*90)
    
    for result in all_results:
        f1_vals = [m['f1-score'] for m in result['per_class_metrics'].values()]
        avg_f1 = np.mean(f1_vals) * 100
        print(f"{result['model_name']:<25} {result['best_val_acc']:<12.2f}% "
              f"{result['test_accuracy']*100:<12.2f}% {avg_f1:<12.2f}% "
              f"{result['training_epochs']:<10} {result['training_time_minutes']:<12.2f} min")
    
    # Best overall
    print("\n" + "="*90)
    print("🏆 BEST MODEL")
    print("="*90)
    
    if all_results:
        best_model = max(all_results, key=lambda x: x['test_accuracy'])
        print(f"🥇 Best Overall: {best_model['model_name']}")
        print(f"   Test Accuracy: {best_model['test_accuracy']*100:.2f}%")
        print(f"   Validation Accuracy: {best_model['best_val_acc']:.2f}%")
        print(f"   Training Epochs: {best_model['training_epochs']}")
        print(f"   Training Time: {best_model['training_time_minutes']:.2f} minutes")
    
    # สร้างกราฟสรุปสำหรับบท 4
    if all_results:
        create_summary_visualizations(all_results, CONFIG)
    
    # Save summary
    summary = {
        'config': CONFIG,
        'results': all_results,
        'total_training_time_minutes': float(overall_time / 60),
        'timestamp': time.strftime("%Y-%m-%d %H:%M:%S")
    }
    
    with open(f"{CONFIG['results_dir']}summary_report.json", 'w') as f:
        json.dump(summary, f, indent=4)
    
    print(f"\n✓ Summary saved to {CONFIG['results_dir']}summary_report.json")
    print(f"\n⏱️  Total training time: {overall_time/60:.2f} minutes")
    print("\n🎉 Training completed successfully!")
    print("="*90)
