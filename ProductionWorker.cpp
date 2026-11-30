#include "ProductionWorker.h"
#include <stdexcept>
#include <cmath>
#include <iostream>

// Check that shift is 1 or 2
int ProductionWorker::checkShift(int value) {
    if (value != 1 && value != 2) {
        throw std::invalid_argument(
            "Shift must be 1 or 2");
    }
    return value;
}

// Check that hourly rate is valid
double ProductionWorker::checkRate(double value) {
    if (!std::isfinite(value) || value < 0) {
        throw std::invalid_argument(
            "Hourly rate must be finite and nonnegative");
    }
    return value;
}

// ProductionWorker constructor
ProductionWorker::ProductionWorker(
    const std::string& name,
    const std::string& employeeNumber,
    const std::string& hireDate,
    int shift,
    double hourlyRate)
    : Employee(name, employeeNumber, hireDate),
      shift(checkShift(shift)),
      hourlyRate(checkRate(hourlyRate)) {
}

// Getters
int ProductionWorker::getShift() const {
    return shift;
}

double ProductionWorker::getHourlyRate() const {
    return hourlyRate;
}

// Setters
void ProductionWorker::setShift(int newShift) {
    shift = checkShift(newShift);
}

void ProductionWorker::setHourlyRate(double newRate) {
    hourlyRate = checkRate(newRate);
}

// Display production worker information
void ProductionWorker::print(bool showRole) const {
    Employee::print(false);

    std::cout << "Shift: "
              << (shift == 1 ? "Day" : "Night") << '\n';
    std::cout << "Hourly rate: $" << hourlyRate << '\n';

    if (showRole) {
        std::cout << "Role: Production Worker\n";
    }
}