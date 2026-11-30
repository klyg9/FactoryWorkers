#include <iostream>
#include "Employee.h"
#include "ProductionWorker.h"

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

    return 0;
}