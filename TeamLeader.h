#ifndef FACTORYWORKERS_TEAMLEADER_H
#define FACTORYWORKERS_TEAMLEADER_H

#include "ProductionWorker.h"
#include <string>
// Invariant: All Employee and ProductionWorker
// information must remain valid.
// Monthly bonus, required hours, and attended hours
// must be finite and greater than or equal to 0.
// Attended hours can exceed required hours.
// These rules must remain true after any setter.

class TeamLeader : public ProductionWorker {
    // Invariant: All three values must be finite
    // and nonnegative. Attended hours may be
    // greater than required hours.
    double monthlyBonus;
    double requiredHours;
    double attendedHours;

    //Validation helper
    static double checkNonNegative(double value);

public:
    // Keep your existing constructor, getters,
    // setters, and print() declarations here.
    // Constructor
TeamLeader(const std::string& name,
           const std::string& employeeNumber,
           const std::string& hireDate,
           int shift,
           double hourlyRate,
           double monthlyBonus,
           double requiredHours,
           double attendedHours);

// Getters
double getMonthlyBonus() const;
double getRequiredHours() const;
double getAttendedHours() const;

// Setters
void setMonthlyBonus(double newBonus);
void setRequiredHours(double newHours);
void setAttendedHours(double newHours);

// Display team leader information
void print(bool showRole = true) const;
};

#endif //FACTORYWORKERS_TEAMLEADER_H
