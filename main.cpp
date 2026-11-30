#include <iostream>
#include "Employee.h"
#include "ProductionWorker.h"
#include "ShiftSupervisor.h"
#include "TeamLeader.h"

int main() {
    // Test Employee
    Employee employee("Maya Chen", "E101", "2024-04-15");

    std::cout << "=== Employee ===\n";
    employee.print();

    // Test ProductionWorker
    ProductionWorker worker(
        "John Smith", "E102", "2025-02-10", 1, 22.50);

    std::cout << "\n=== Production Worker ===\n";
    worker.print();

    // Test ShiftSupervisor
    ShiftSupervisor supervisor(
        "Sarah Johnson", "E103", "2023-06-15",
        65000.00, 5000.00);

    std::cout << "\n=== Shift Supervisor ===\n";
    supervisor.print();

    // Test TeamLeader
    TeamLeader leader(
        "Alex Brown", "E104", "2025-01-20",
        2, 25.00, 500.00, 20.00, 25.00);

    std::cout << "\n=== Team Leader ===\n";
    leader.print();

    return 0;
}