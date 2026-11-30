#include <stdexcept>
#include "Employee.h"
#include "ProductionWorker.h"
#include "ShiftSupervisor.h"
#include "TeamLeader.h"
#include <iostream>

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
    // Test night-shift ProductionWorker
    ProductionWorker nightWorker(
        "Luis Rivera", "E105", "2022-08-10", 2, 25.75);

    std::cout << "\n=== Night Shift Worker ===\n";
    nightWorker.print();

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

    // Test function hiding
    std::cout << "\n=== Function Hiding Test ===\n";

    std::cout << "\nProductionWorker print:\n";
    worker.print();

    std::cout << "\nEmployee print on worker:\n";
    worker.Employee::print();

    std::cout << "\nTeamLeader print:\n";
    leader.print();

    std::cout << "\nProductionWorker print on leader:\n";
    leader.ProductionWorker::print();

    // Test invalid shift
    std::cout << "\n=== Invalid Shift Test ===\n";

    std::cout << "Shift before: "
              << worker.getShift() << '\n';

    try {
        worker.setShift(3);
    }
    catch (const std::invalid_argument& error) {
        std::cout << "Error: " << error.what() << '\n';
    }

    std::cout << "Shift after: "
              << worker.getShift() << '\n';


    // Test invalid employee name
    std::cout << "\n=== Invalid Name Test ===\n";

    std::cout << "Name before: "
              << employee.getName() << '\n';

    try {
        employee.setName("   ");
    }
    catch (const std::invalid_argument& error) {
        std::cout << "Error: " << error.what() << '\n';
    }

    std::cout << "Name after: "
              << employee.getName() << '\n';


    // Test invalid supervisor salary
    std::cout << "\n=== Invalid Salary Test ===\n";

    std::cout << "Salary before: $"
              << supervisor.getAnnualSalary() << '\n';

    try {
        supervisor.setAnnualSalary(-1000);
    }
    catch (const std::invalid_argument& error) {
        std::cout << "Error: " << error.what() << '\n';
    }

    std::cout << "Salary after: $"
              << supervisor.getAnnualSalary() << '\n';

    // Test invalid TeamLeader training hours
    std::cout << "\n=== Invalid Training Hours Test ===\n";

    std::cout << "Required hours before: "
              << leader.getRequiredHours() << '\n';

    try {
        leader.setRequiredHours(-5);
    }
    catch (const std::invalid_argument& error) {
        std::cout << "Error: " << error.what() << '\n';
    }

    std::cout << "Required hours after: "
              << leader.getRequiredHours() << '\n';


    // Test valid boundary values
    std::cout << "\n=== Boundary Values Test ===\n";

    worker.setHourlyRate(0);
    supervisor.setAnnualBonus(0);
    leader.setMonthlyBonus(0);
    leader.setRequiredHours(0);
    leader.setAttendedHours(0);

    std::cout << "Hourly rate: $"
              << worker.getHourlyRate() << '\n';

    std::cout << "Annual bonus: $"
              << supervisor.getAnnualBonus() << '\n';

    std::cout << "Monthly bonus: $"
              << leader.getMonthlyBonus() << '\n';

    std::cout << "Required hours: "
              << leader.getRequiredHours() << '\n';

    std::cout << "Attended hours: "
              << leader.getAttendedHours() << '\n';

    // Test more valid boundary values
    std::cout << "\n=== Additional Boundary Tests ===\n";

    worker.setShift(2);
    supervisor.setAnnualSalary(0);

    std::cout << "Night shift: "
              << worker.getShift() << '\n';

    std::cout << "Annual salary: $"
              << supervisor.getAnnualSalary() << '\n';


    // Test invalid hourly pay
    std::cout << "\n=== Invalid Hourly Pay Test ===\n";

    std::cout << "Hourly pay before: $"
              << worker.getHourlyRate() << '\n';

    try {
        worker.setHourlyRate(-10);
    }
    catch (const std::invalid_argument& error) {
        std::cout << "Error: " << error.what() << '\n';
    }

    std::cout << "Hourly pay after: $"
              << worker.getHourlyRate() << '\n';

    // Test invalid shift 0
    std::cout << "\n=== Invalid Shift 0 Test ===\n";

    std::cout << "Shift before: "
              << worker.getShift() << '\n';

    try {
        worker.setShift(0);
    }
    catch (const std::invalid_argument& error) {
        std::cout << "Error: " << error.what() << '\n';
    }

    std::cout << "Shift after: "
              << worker.getShift() << '\n';

    // Test invalid employee number and hire date
    std::cout << "\n=== Invalid Employee Fields Test ===\n";

    try {
        employee.setEmployeeNumber("   ");
    }
    catch (const std::invalid_argument& error) {
        std::cout << "Employee number error: "
                  << error.what() << '\n';
    }

    std::cout << "Employee number after: "
              << employee.getEmployeeNumber() << '\n';

    try {
        employee.setHireDate("");
    }
    catch (const std::invalid_argument& error) {
        std::cout << "Hire date error: "
                  << error.what() << '\n';
    }

    std::cout << "Hire date after: "
              << employee.getHireDate() << '\n';

    // Test invalid supervisor bonus
    std::cout << "\n=== Invalid Annual Bonus Test ===\n";

    std::cout << "Annual bonus before: $"
              << supervisor.getAnnualBonus() << '\n';

    try {
        supervisor.setAnnualBonus(-500);
    }
    catch (const std::invalid_argument& error) {
        std::cout << "Error: " << error.what() << '\n';
    }

    std::cout << "Annual bonus after: $"
              << supervisor.getAnnualBonus() << '\n';

    // Test invalid TeamLeader bonus and hours
    std::cout << "\n=== Invalid TeamLeader Values Test ===\n";

    try {
        leader.setMonthlyBonus(-100);
    }
    catch (const std::invalid_argument& error) {
        std::cout << "Bonus error: "
                  << error.what() << '\n';
    }

    std::cout << "Monthly bonus after: $"
              << leader.getMonthlyBonus() << '\n';

    try {
        leader.setAttendedHours(-5);
    }
    catch (const std::invalid_argument& error) {
        std::cout << "Hours error: "
                  << error.what() << '\n';
    }

    std::cout << "Attended hours after: "
              << leader.getAttendedHours() << '\n';

    // Test successful setter updates
    std::cout << "\n=== Successful Setter Test ===\n";

    employee.setName("Maya Johnson");
    worker.setHourlyRate(24.50);
    supervisor.setAnnualBonus(6000);
    leader.setMonthlyBonus(650);

    std::cout << "Updated employee name: "
              << employee.getName() << '\n';
    std::cout << "Updated hourly rate: $"
              << worker.getHourlyRate() << '\n';
    std::cout << "Updated annual bonus: $"
              << supervisor.getAnnualBonus() << '\n';
    std::cout << "Updated monthly bonus: $"
              << leader.getMonthlyBonus() << '\n';

    return 0;
}

