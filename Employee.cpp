
// Created by Kely Gbedemah on 11/29/26

#include "Employee.h"
#include <stdexcept>
#include <cctype>
#include <iostream>

// Checks that the information is not blank
namespace {
    std::string checkNonBlank(const std::string& value) {
        bool hasText = false;

        for (unsigned char ch : value) {
            if (!std::isspace(ch)) {
                hasText = true;
                break;
            }
        }

        if (!hasText) {
            throw std::invalid_argument(
                "Employee information cannot be blank");
        }

        return value;
    }
}

// Constructor
Employee::Employee(const std::string& name,
                   const std::string& employeeNumber,
                   const std::string& hireDate)
    : name(checkNonBlank(name)),
      employeeNumber(checkNonBlank(employeeNumber)),
      hireDate(checkNonBlank(hireDate)) {
}

// Getters
std::string Employee::getName() const {
    return name;
}

std::string Employee::getEmployeeNumber() const {
    return employeeNumber;
}

std::string Employee::getHireDate() const {
    return hireDate;
}

// Setters
void Employee::setName(const std::string& newName) {
    name = checkNonBlank(newName);
}

void Employee::setEmployeeNumber(const std::string& newNumber) {
    employeeNumber = checkNonBlank(newNumber);
}

void Employee::setHireDate(const std::string& newDate) {
    hireDate = checkNonBlank(newDate);
}

void Employee::print(bool showRole) const {
    std::cout <<"Name: " << name << "\n";
    std::cout << "Employee Number: " << employeeNumber << "\n";
    std::cout << "HireDate: " << hireDate << "\n";

    if (showRole) {
        std::cout << "Role: Employee\n";
    }
}