#include <iostream>
#include <string>
using namespace std;
class Date {
private:
    int month;
    int day;
    int year;
    string getMonthName() const {
        string months[12] = {
            "January", "February", "March", "April", "May", "June",
            "July", "August", "September", "October", "November", "December"
        };
        return months[month - 1];
    }
public:
    Date() {
        month = 1;
        day = 1;
        year = 2000;
    }
    void setMonth(int m) {
        if (m >= 1 && m <= 12) {
            month = m;
        } else {
            cout << "Invalid month" << endl;
        }
    }
    void setDay(int d) {
        if (d >= 1 && d <= 31) {
            day = d;
        } else {
            cout << "Invalid day" << endl;
        }
    }
    void setYear(int y) {
        year = y;
    }
    void printNumeric() const {
        cout << month << "/" << day << "/" << year << endl;
    }
    void printMonthFirst() const {
        cout << getMonthName() << " " << day << ", " << year << endl;
    }
    void printDayFirst() const {
        cout << day << " " << getMonthName() << " " << year << endl;
    }
};
int main() {
    Date d;
    int month, day, year;
    cout << "Enter month: ";
    cin >> month;
    d.setMonth(month);
    cout << "Enter day: ";
    cin >> day;
    d.setDay(day);
    cout << "Enter year: ";
    cin >> year;
    d.setYear(year);
    cout << endl;
    d.printNumeric();
    d.printMonthFirst();
    d.printDayFirst();
    return 0;
}
