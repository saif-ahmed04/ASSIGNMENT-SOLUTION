#include <iostream>
#include <string>
using namespace std;
class Counter {
private:
    int i;
public:
    Counter();
    Counter(int a_val);
    ~Counter();
    void setCounter(int a_intgr);
    void reset();
    int getCounter() const;
    void increment();
    void increment(int a_val);
    void decrement();
    void decrement(int a_val);
};
Counter::Counter() {
    i = 0;
}
Counter::Counter(int a_val) {
    i = a_val;
}
Counter::~Counter() {
    cout << "Object is destroyed" << endl;
}
void Counter::setCounter(int a_intgr) {
    i = a_intgr;
}
void Counter::reset() {
    i = 0;
}
int Counter::getCounter() const {
    return i;
}
void Counter::increment() {
    i++;
}
void Counter::increment(int a_val) {
    i += a_val;
}
void Counter::decrement() {
    i--;
}
void Counter::decrement(int a_val) {
    i -= a_val;
}
void printRange(int startVal, int endVal) {
    cout << endl;
    if (startVal <= endVal) {
        for (Counter c(startVal); c.getCounter() <= endVal; c.increment()) {
            cout << c.getCounter() << " ";
        }
    } else {
        for (Counter c(startVal); c.getCounter() >= endVal; c.decrement()) {
            cout << c.getCounter() << " ";
        }
    }
    cout << endl;
}
int main() {
    int length, width;
    cout << "Enter length: ";
    cin >> length;
    cout << "Enter width: ";
    cin >> width;
    cout << endl;
    for (Counter row; row.getCounter() < length; row.increment()) {
        for (Counter col; col.getCounter() < width; col.increment()) {
            cout << "* ";
        }
        cout << endl;
    }
    int startVal, endVal;
    cout << endl << "Enter start: ";
    cin >> startVal;
    cout << "Enter end: ";
    cin >> endVal;
    printRange(startVal, endVal);
    return 0;
}
