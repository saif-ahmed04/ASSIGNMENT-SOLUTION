#ifndef EMPLOYEE_H
#define EMPLOYEE_H
#include <string>
using namespace std;
class Employee {
private:
    int EmployeeId;
    string name;
    string designation;
    int hourlyPayRate;
    int numberOfHoursWorked;
    const int WEEKLY_WORKING_HOURS;
public:
    Employee();
    Employee(int id, string empName, string empDesig, int payRate, int hoursWorked);
    ~Employee();
    void setEmployeeId(int id);
    void setName(string empName);
    void setDesignation(string empDesig);
    void setHourlyPayRate(int payRate);
    void setNumberOfHoursWorked(int hoursWorked);
    int getEmployeeId() const;
    string getName() const;
    string getDesignation() const;
    int getHourlyPayRate() const;
    int getNumberOfHoursWorked() const;
    int getWeeklyWorkingHours() const;
    int calculateMonthlySalary() const;
    int calculateWeeklySalary() const;
    int calculateOverTime() const;
};
#endif

