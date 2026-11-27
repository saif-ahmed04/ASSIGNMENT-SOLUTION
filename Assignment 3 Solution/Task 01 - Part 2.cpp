#include <iostream>
#include <string>
using namespace std;
class Employee {
private:
    string name;
    int idNumber;
    string department;
    string position;
public:
    Employee(string empName, int empId, string empDept, string empPos) {
        name = empName;
        idNumber = empId;
        department = empDept;
        position = empPos;
    }
    Employee(string empName, int empId) {
        name = empName;
        idNumber = empId;
        department = "";
        position = "";
    }
    Employee() {
        name = "";
        idNumber = 0;
        department = "";
        position = "";
    }
    void setName(string empName) { name = empName; }
    void setIdNumber(int empId) { idNumber = empId; }
    void setDepartment(string empDept) { department = empDept; }
    void setPosition(string empPos) { position = empPos; }
    string getName() const { return name; }
    int getIdNumber() const { return idNumber; }
    string getDepartment() const { return department; }
    string getPosition() const { return position; }
};
int main() {
    Employee emp1("Susan Meyers", 47899, "Accounting", "Vice President");
    Employee emp2("Mark Jones", 39119, "IT", "Programmer");
    Employee emp3("Jay Rogers", 81447, "Manufacturing", "Engineer");
    Employee emp4("Lionel Messi", 52362, "HR", "Manager");
    Employee emp5("Roger Federer", 54124, "Finance", "Auditor");
    Employee staff[5] = { emp1, emp2, emp3, emp4, emp5 };
    for (int i = 0; i < 5; i++) {
        cout << staff[i].getName() 
             << staff[i].getIdNumber() 
             << staff[i].getDepartment()
             << staff[i].getPosition() << endl;
    }
    return 0;
}
