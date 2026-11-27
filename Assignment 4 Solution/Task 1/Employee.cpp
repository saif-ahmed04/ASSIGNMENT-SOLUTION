#include <iostream>
#include "Employee.h"
using namespace std;
Employee::Employee() : WEEKLY_WORKING_HOURS(40) {
    EmployeeId = 0;
    name = "";
    designation = "";
    hourlyPayRate = 0;
    numberOfHoursWorked = 0;
}
Employee::Employee(int id, string empName, string empDesig, int payRate, int hoursWorked)
    : WEEKLY_WORKING_HOURS(40) {
    EmployeeId = id;
    name = empName;
    designation = empDesig;
    hourlyPayRate = payRate;
    numberOfHoursWorked = hoursWorked;
}
Employee::~Employee() {
    cout << "Employee object destroyed" << endl;
}
void Employee::setEmployeeId(int id) {
    EmployeeId = id;
}
void Employee::setName(string empName) {
    name = empName;
}
void Employee::setDesignation(string empDesig) {
    designation = empDesig;
}
void Employee::setHourlyPayRate(int payRate) {
    hourlyPayRate = payRate;
}
void Employee::setNumberOfHoursWorked(int hoursWorked) {
    numberOfHoursWorked = hoursWorked;
}
int Employee::getEmployeeId() const {
    return EmployeeId;
}
string Employee::getName() const {
    return name;
}
string Employee::getDesignation() const {
    return designation;
}
int Employee::getHourlyPayRate() const {
    return hourlyPayRate;
}
int Employee::getNumberOfHoursWorked() const {
    return numberOfHoursWorked;
}
int Employee::getWeeklyWorkingHours() const {
    return WEEKLY_WORKING_HOURS;
}
int Employee::calculateOverTime() const {
    if (numberOfHoursWorked > WEEKLY_WORKING_HOURS) {
        return numberOfHoursWorked - WEEKLY_WORKING_HOURS;
    }
    return 0;
}
int Employee::calculateWeeklySalary() const {
    int overTime = calculateOverTime();
    int regularHours = numberOfHoursWorked - overTime;
    int regularPay = regularHours * hourlyPayRate;
    int overTimePay = (overTime * hourlyPayRate * 3) / 2;
    return regularPay + overTimePay;
}
int Employee::calculateMonthlySalary() const {
    return calculateWeeklySalary() * 4;
}
