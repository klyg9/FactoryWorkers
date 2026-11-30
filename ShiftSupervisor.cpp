#include "ShiftSupervisor.h"
#include <stdexcept>
#include <cmath>
#include <iostream>
#include <iomanip>

// Check that salary and bonus are valid
namespace {
    double checkNonNegative(double value) {
        if (!std::isfinite(value) || value < 0) {
            throw std::invalid_argument(
                "Salary and bonus must be finite and nonnegative");
        }

        return value;
    }
}

// ShiftSupervisor constructor
ShiftSupervisor::ShiftSupervisor(
    const std::string& name,
    const std::string& employeeNumber,
    const std::string& hireDate,
    double annualSalary,
    double annualBonus)
    : Employee(name, employeeNumber, hireDate),
      annualSalary(checkNonNegative(annualSalary)),
      annualBonus(checkNonNegative(annualBonus)) {
}

// Getters
double ShiftSupervisor::getAnnualSalary() const {
    return annualSalary;
}

double ShiftSupervisor::getAnnualBonus() const {
    return annualBonus;
}

// Setters
void ShiftSupervisor::setAnnualSalary(double newSalary) {
    annualSalary = checkNonNegative(newSalary);
}

void ShiftSupervisor::setAnnualBonus(double newBonus) {
    annualBonus = checkNonNegative(newBonus);
}

// Display supervisor information
void ShiftSupervisor::print(bool showRole) const {
    Employee::print(false);

    std::cout << std::fixed << std::setprecision(2);

    std::cout << "Annual salary: $" << annualSalary << '\n';
    std::cout << "Annual bonus: $" << annualBonus << '\n';

    if (showRole) {
        std::cout << "Role: Shift Supervisor\n";
    }
}