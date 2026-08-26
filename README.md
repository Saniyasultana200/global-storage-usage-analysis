# Global Device & Institutional Storage Usage Analytics

## Project Overview
This data science project models global device storage metrics and daily network traffic (Cellular vs. Wi-Fi) across personal devices (Smartphones, Laptops, Tablets) and enterprise infrastructure (Enterprise Servers, IoT Edge devices). 

The primary objective is to build a machine learning pipeline that predicts the **number of days until a device hits critical storage capacity (95%)** to enable proactive data offloading and bandwidth optimization.

## Key Baseline Results
- **Model:** Random Forest Regressor (100 Estimators)
- **R² Score:** 0.728
- **Primary Feature Drivers:** Used Storage (GB), Daily App Update Size (MB), and Device Type.

## How to Run
1. Open the Jupyter notebook directly in Google Colab using the badge inside the notebook, or clone this repository locally:
   ```bash
   git clone [https://github.com/Saniyasultana200/global-storage-usage-analysis.git](https://github.com/Saniyasultana200/global-storage-usage-analysis.git)
   cd global-storage-usage-analysis
   pip install -r requirements.txt
