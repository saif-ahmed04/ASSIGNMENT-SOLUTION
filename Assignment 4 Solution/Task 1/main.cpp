#include <iostream>
#include <string>
#include "Employee.h"
using namespace std;
int main() {
    Employee emp1(101, "Ali Ahmed", "Developer", 100, 52);
    Employee emp2;
    emp2.setEmployeeId(102);
    emp2.setName("Sara Ali");
    emp2.setDesignation("Tester");
    emp2.setHourlyPayRate(80);
    emp2.setNumberOfHoursWorked(40);
    cout << "Employee 1 Name: " << emp1.getName() << endl;
    cout << "Overtime Hours: " << emp1.calculateOverTime() << endl;
    cout << "Weekly Salary: " << emp1.calculateWeeklySalary() << endl;
    cout << "Monthly Salary: " << emp1.calculateMonthlySalary() << endl;
    cout << endl;
    cout << "Employee 2 Name: " << emp2.getName() << endl;
    cout << "Overtime Hours: " << emp2.calculateOverTime() << endl;
    cout << "Weekly Salary: " << emp2.calculateWeeklySalary() << endl;
    cout << "Monthly Salary: " << emp2.calculateMonthlySalary() << endl;
    cout << endl;
    return 0;
}
