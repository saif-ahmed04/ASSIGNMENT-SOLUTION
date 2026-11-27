#include <iostream>
#include <string>
#include "Box.h"
using namespace std;
void sortArray(Box* boxArray, const int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (boxArray[j].getVolume() > boxArray[j + 1].getVolume()) {
                Box temp = boxArray[j];
                boxArray[j] = boxArray[j + 1];
                boxArray[j + 1] = temp;
            }
        }
    }
}
int main() {
    int size;
    cout << "Enter number of boxes: ";
    cin >> size;
    Box* boxArray = new Box[size];
    for (int i = 0; i < size; i++) {
        int l, w, h;
        cout << endl << "Enter length for box " << i + 1 << ": ";
        cin >> l;
        cout << "Enter width for box " << i + 1 << ": ";
        cin >> w;
        cout << "Enter height for box " << i + 1 << ": ";
        cin >> h;

        boxArray[i].setLength(l);
        boxArray[i].setWidth(w);
        boxArray[i].setHeight(h);
    }
    sortArray(boxArray, size);
    cout << endl << "Boxes sorted by volume (ascending):" << endl;
    for (int i = 0; i < size; i++) {
        cout << "Box " << i + 1 << " Volume: " << boxArray[i].getVolume() << endl;
    }
    delete[] boxArray;
    return 0;
}
