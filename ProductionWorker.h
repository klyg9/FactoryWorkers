//
// Created by Kely Gbedemah on 11/29/26.
//

#ifndef FACTORYWORKERS_PRODUCTIONWORKER_H
#define FACTORYWORKERS_PRODUCTIONWORKER_H

#include "Employee.h"
#include <string>

// Invariant: All Employee information must be valid.
// Shift must be 1 (day) or 2 (night).
// Hourly rate must be finite and at least 0.
// These rules must remain true after any setter.
class ProductionWorker : public Employee {
private:
    int shift;
    double hourlyRate;

    // Validation helpers
    static int checkShift(int value);
    static double checkRate(double value);

public:
    // Constructor
    // Keep your existing constructor,
    // getters, setters, and print() here.
    ProductionWorker(const std::string& name,
                     const std::string& employeeNumber,
                     const std::string& hireDate,
                     int shift,
                     double hourlyRate);

    // Getters
    int getShift() const;
    double getHourlyRate() const;

    // Setters
    void setShift(int newShift);
    void setHourlyRate(double newRate);

    // Display worker information
    void print(bool showRole = true) const;
};

#endif //FACTORYWORKERS_PRODUCTIONWORKER_H
