//
// Created by Kely Gbedemah on 11/29/26.
//

#ifndef FACTORYWORKERS_PRODUCTIONWORKER_H
#define FACTORYWORKERS_PRODUCTIONWORKER_H

#include "Employee.h"

class ProductionWorker : public Employee {
private:
    int shift;
    double hourlyRate;
public:
    // Constructor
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
