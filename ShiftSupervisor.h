//
// Created by Kely Gbedemah on 11/29/26.
//

#ifndef FACTORYWORKERS_SHIFTSUPERVISOR_H
#define FACTORYWORKERS_SHIFTSUPERVISOR_H

#include "Employee.h"

class ShiftSupervisor : public Employee {
    private:
    // Annual salary and bonus must be finite
    // and cannot be negative.
    double annualSalary;
    double annualBonus;

public:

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
