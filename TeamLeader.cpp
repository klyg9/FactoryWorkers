#include "TeamLeader.h"
#include <stdexcept>
#include <cmath>
#include <iostream>
#include <iomanip>

// Check that bonus and training hours are valid
double TeamLeader::checkNonNegative(double value) {
        if (!std::isfinite(value) || value < 0) {
            throw std::invalid_argument(
                "Bonus and training hours must be finite and nonnegative");
        }

        return value;
    }

// TeamLeader constructor
TeamLeader::TeamLeader(
    const std::string& name,
    const std::string& employeeNumber,
    const std::string& hireDate,
    int shift,
    double hourlyRate,
    double monthlyBonus,
    double requiredHours,
    double attendedHours)
    : ProductionWorker(name, employeeNumber, hireDate,
                       shift, hourlyRate),
      monthlyBonus(checkNonNegative(monthlyBonus)),
      requiredHours(checkNonNegative(requiredHours)),
      attendedHours(checkNonNegative(attendedHours)) {
}

// Getters
double TeamLeader::getMonthlyBonus() const {
    return monthlyBonus;
}

double TeamLeader::getRequiredHours() const {
    return requiredHours;
}

double TeamLeader::getAttendedHours() const {
    return attendedHours;
}

// Setters
void TeamLeader::setMonthlyBonus(double newBonus) {
    monthlyBonus = checkNonNegative(newBonus);
}

void TeamLeader::setRequiredHours(double newHours) {
    requiredHours = checkNonNegative(newHours);
}

void TeamLeader::setAttendedHours(double newHours) {
    attendedHours = checkNonNegative(newHours);
}

// Display TeamLeader information
void TeamLeader::print(bool showRole) const {
    ProductionWorker::print(false);

    std::cout << std::fixed << std::setprecision(2);

    std::cout << "Monthly bonus: $" << monthlyBonus << '\n';
    std::cout << "Required training hours: "
              << requiredHours << '\n';
    std::cout << "Attended training hours: "
              << attendedHours << '\n';

    if (showRole) {
        std::cout << "Role: Team Leader\n";
    }
}