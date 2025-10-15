# ===============================================
# Project: Opinion Mining from Reviews using SVM
# Author: Smiti Arvind Nagulwar
# Dataset: Smiti_dataset_1000.csv (must be in same folder)
# ===============================================

import pandas as pd
import os
import re
from sklearn.model_selection import train_test_split
from sklearn.feature_extraction.text import TfidfVectorizer
from sklearn.svm import SVC
from sklearn.metrics import accuracy_score, classification_report, confusion_matrix

# =============================
# 1️⃣ Check working directory and files
# =============================
print("📂 Current Working Directory:", os.getcwd())
print("📁 Files in this folder:", os.listdir())

# =============================
# 2️⃣ Load Dataset
# =============================
data_path = "/Users/smitinagulwar/pyt/Smiti_dataset_1000.csv"
data = pd.read_csv(data_path)


print("\n✅ Dataset Loaded Successfully!")
print("Shape of dataset:", data.shape)
print(data.head())

# =============================
# 3️⃣ Text Cleaning Function
# =============================
def clean_text(text):
    text = str(text).lower()                        # lowercase
    text = re.sub(r'https?://\S+|www\.\S+', '', text)  # remove URLs
    text = re.sub(r'<[^>]*>', '', text)             # remove HTML tags
    text = re.sub(r'[^a-z\s]', '', text)            # keep letters only
    text = re.sub(r'\s+', ' ', text).strip()        # remove extra spaces
    return text

data['cleaned_review'] = data['Review'].apply(clean_text)

print("\n🧹 Sample Cleaned Reviews:")
print(data['cleaned_review'].head())

# =============================
# 4️⃣ Split Data into Training and Testing
# =============================
X = data['cleaned_review']
y = data['Sentiment']

X_train, X_test, y_train, y_test = train_test_split(
    X, y, test_size=0.2, random_state=42, stratify=y
)

print("\n✅ Data Split Complete:")
print(f"Training samples: {len(X_train)}")
print(f"Testing samples:  {len(X_test)}")

# =============================
# 5️⃣ TF-IDF Vectorization
# =============================
vectorizer = TfidfVectorizer(max_features=5000, stop_words='english')
X_train_vec = vectorizer.fit_transform(X_train)
X_test_vec = vectorizer.transform(X_test)

print("\n✅ TF-IDF Vectorization Complete")
print("TF-IDF Shape:", X_train_vec.shape)

# =============================
# 6️⃣ Train SVM Model (with C and gamma)
# =============================
svm_model = SVC(
    kernel='linear',   # linear kernel for text classification
    C=1.0,             # regularization hyperparameter
    gamma='scale',     # kernel coefficient
    random_state=42
)

svm_model.fit(X_train_vec, y_train)
print("\n✅ SVM Model Trained Successfully!")

# =============================
# 7️⃣ Model Evaluation
# =============================
y_pred = svm_model.predict(X_test_vec)

print("\n🎯 Model Accuracy:", round(accuracy_score(y_test, y_pred)*100, 2), "%")
print("\n📊 Confusion Matrix:\n", confusion_matrix(y_test, y_pred))
print("\n📄 Classification Report:\n", classification_report(y_test, y_pred, zero_division=0))

# =============================
# 8️⃣ Predict Custom Reviews
# =============================
def predict_review(text):
    text_clean = clean_text(text)
    text_vec = vectorizer.transform([text_clean])
    prediction = svm_model.predict(text_vec)[0]
    print(f"\n🗣️ Review: {text}")
    print("Predicted Sentiment:", prediction)

# Example Predictions
predict_review("This product is amazing! I really loved it ❤️")
predict_review("Worst experience ever. Totally disappointed 😡")
predict_review("It was okay, nothing special.")