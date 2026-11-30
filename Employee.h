//
// Created by Kely Gbedemah on 11/29/26.
//

#ifndef FACTORYWORKERS_EMPLOYEE_H
#define FACTORYWORKERS_EMPLOYEE_H

#include<string>

// Invariant: Name, employee number, and hire date
// cannot be empty or contain only spaces.
// These rules must stay true after construction
// and after any setter is called.
class Employee {
private:
    std::string name;
    std::string employeeNumber;
    std::string hireDate;

public:
    // Keep your existing constructor, getters,
    // setters, and print() declarations here.
    //Constructor
    Employee(const std::string& name,
        const std::string& employeeNumber,
        const std::string& hireDate);

    // Getters
    std::string getName() const;
    std::string getEmployeeNumber() const;
    std::string getHireDate() const;


    // Setters
    void setName(const std::string& name);
    void setEmployeeNumber(const std::string& employeeNumber);
    void setHireDate(const std::string& hireDate);


    // Display employee information
    void print(bool showRole = true) const;
};

#endif //FACTORYWORKERS_EMPLOYEE_H
