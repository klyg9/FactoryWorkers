//
// Created by Kely Gbedemah on 11/29/26.
//

#ifndef FACTORYWORKERS_SHIFTSUPERVISOR_H
#define FACTORYWORKERS_SHIFTSUPERVISOR_H

#include "Employee.h"
#include <string>

// Invariant: All Employee information must be valid.
// Annual salary and annual bonus must be finite
// and greater than or equal to 0.
// These rules must stay true after any setter.
class ShiftSupervisor : public Employee {
    private:
    // Annual salary and bonus must be finite
    // and cannot be negative.
    double annualSalary;
    double annualBonus;

    //Validation helper
    static double checkNonNegative(double value);

public:
    // Keep your existing constructor,
    // getters, setters, and print() declarations.
    // Constructor
ShiftSupervisor(const std::string& name,
                const std::string& employeeNumber,
                const std::string& hireDate,
                double annualSalary,
                double annualBonus);

// Getters
double getAnnualSalary() const;
double getAnnualBonus() const;

// Setters
void setAnnualSalary(double newSalary);
void setAnnualBonus(double newBonus);

// Display supervisor information
void print(bool showRole = true) const;
};

#endif //FACTORYWORKERS_SHIFTSUPERVISOR_H
