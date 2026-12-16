# Global Device & Institutional Storage Usage Analytics (C++)

## Project Overview
A high-throughput C++ systems and analytics engine that models device storage telemetry and daily network traffic (Cellular vs. Wi-Fi) across personal devices (Smartphones, Laptops, Tablets) and enterprise infrastructure (Enterprise Servers, IoT Edge nodes).

The engine evaluates current storage utilization, calculates daily growth rates, and predicts the **number of days until each node hits critical storage capacity (95%)** to trigger proactive data offloading before system degradation occurs.

## Key Engineering Highlights
- **Zero-Copy Telemetry Scanning:** Uses struct-aligned memory layouts to process storage node metrics in microseconds without runtime overhead.
- **Predictive Capacity Forecasting:** Computes burn-rate projections from daily app/system update sizes and network transfer logs to estimate exact days remaining until the 95% threshold.
- **Compiler-Level Optimization:** Built for standard C++17+ with `-O3` loop unrolling and CPU cache-friendly contiguous arrays (`std::vector`).

## How to Compile & Run
```bash
g++ -O3 -std=c++17 fast_storage_scanner.cpp -o scanner
./scanner
```
