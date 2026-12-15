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
   ## C++ High-Throughput Storage Scanner
To eliminate Python runtime overhead on massive storage telemetry logs, `fast_storage_scanner.cpp` implements a zero-copy, struct-aligned C++ scanner that evaluates node utilization and flags servers approaching the 95% capacity threshold in microseconds.

### Compile & Run C++ Module
```bash
g++ -O3 fast_storage_scanner.cpp -o scanner
./scanner
. Click **Commit changes...** → **Commit changes**. Once you refresh your repo page, you will see **C++** appear right next to Jupyter Notebook in the Languages bar!

<ElicitationsGroup message="What would you like to do once your GitHub repo is updated?">
  <Elicitation label="Write my 1-page CV featuring this updated GitHub project" query="Create a clean 1-page academic and systems CV for my December 30 University of Hyderabad SCIS visit featuring my MCA, B.Sc. MPCS, UGC-NET, and updated C++/Python GitHub storage project."/>
  <Elicitation label="Draft the email to Prof. Rajeev Wankar and Prof. Sai Prasad" query="Draft a short, professional email to Prof. Rajeev Wankar and Prof. Sai Prasad at SCIS UoH with my GitHub project link asking for a brief meeting on December 30."/>
</ElicitationsGroup>
