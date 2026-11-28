#include <iostream>
#include "Box.h"
using namespace std;

int main()
{
    int size;

    cout << "Enter number of boxes: ";
    cin >> size;

    if (size <= 0)
    {
        cout << "Invalid number of boxes!" << endl;
        return 0;
    }

    // Create Dynamic Array
    Box* boxes = new Box[size];

    // Input Box Information
    for (int i = 0; i < size; i++)
    {
        int l, w, h;

        cout << "\nBox " << i + 1 << endl;

        cout << "Enter length: ";
        cin >> l;

        cout << "Enter width: ";
        cin >> w;

        cout << "Enter height: ";
        cin >> h;

        boxes[i].setLength(l);
        boxes[i].setWidth(w);
        boxes[i].setHeight(h);
    }

    // Display Before Sorting
    cout << "\nBefore Sorting:\n";

    for (int i = 0; i < size; i++)
    {
        cout << "Box " << i + 1
             << " Volume = "
             << boxes[i].getVolume() << endl;
    }

    // Sort Array
    sortArray(boxes, size);

    // Display After Sorting
    cout << "\nAfter Sorting:\n";

    for (int i = 0; i < size; i++)
    {
        cout << "Box " << i + 1
             << " Volume = "
             << boxes[i].getVolume() << endl;
    }

    // Free Dynamic Memory
    delete[] boxes;

    boxes = nullptr;

    return 0;
}
