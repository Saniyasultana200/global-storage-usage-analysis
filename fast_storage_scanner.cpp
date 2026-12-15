#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>
#include <string>
#include <chrono>

// Structure representing a single storage node's metrics in memory
struct StorageNode {
    std::string device_id;
    double total_capacity_gb;
    double used_storage_gb;
    double daily_growth_mb;

    // Calculate current storage utilization percentage
    double utilizationPercent() const {
        if (total_capacity_gb <= 0.0) return 0.0;
        return (used_storage_gb / total_capacity_gb) * 100.0;
    }

    // Estimate days remaining before hitting 95% critical threshold
    double daysToCritical() const {
        double critical_gb = total_capacity_gb * 0.95;
        double remaining_gb = critical_gb - used_storage_gb;
        if (remaining_gb <= 0.0) return 0.0;

        double daily_growth_gb = daily_growth_mb / 1024.0;
        if (daily_growth_gb <= 0.0) return 9999.0; // Stable node
        return remaining_gb / daily_growth_gb;
    }
};

// High-speed C++ batch scanner for Big Data storage telemetry
void scanStorageNodes(const std::vector<StorageNode>& nodes) {
    int critical_count = 0;

    std::cout << "=== High-Speed C++ Storage Capacity Scanner ===\n";
    for (const auto& node : nodes) {
        double usage = node.utilizationPercent();
        double days_left = node.daysToCritical();

        if (usage >= 95.0 || days_left <= 7.0) {
            critical_count++;
            std::cout << "[ALERT] Node: " << node.device_id
                      << " | Usage: " << usage << "%"
                      << " | Days to 95% Cap: " << days_left << " days -> TRIGGER OFFLOAD\n";
        }
    }
    std::cout << "Scan complete. Critical nodes flagged: "
              << critical_count << " / " << nodes.size() << "\n";
}

int main() {
    // Simulated in-memory buffer of enterprise & edge storage nodes
    std::vector<StorageNode> cluster_nodes = {
        {"SRV-HYD-01", 10240.0, 9850.0, 51200.0},  // Already >95%
        {"SRV-HYD-02", 20480.0, 18900.0, 153600.0}, // Hits 95% in ~3.7 days
        {"EDGE-IOT-09", 512.0,  210.0,  1024.0},   // Healthy node
        {"DB-CLUSTER-4", 51200.0, 48200.0, 204800.0} // Hits 95% in ~2.2 days
    };

    auto start = std::chrono::high_resolution_clock::now();
    scanStorageNodes(cluster_nodes);
    auto end = std::chrono::high_resolution_clock::now();

    std::chrono::duration<double, std::micro> elapsed = end - start;
    std::cout << "Execution latency: " << elapsed.count() << " microseconds\n";

    return 0;
}
