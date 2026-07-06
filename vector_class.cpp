#include <iostream>
using namespace std;

class Vector {
private:
    int* arr;
    int currentSize;
    int currentCapacity;

    void resize() {
        currentCapacity *= 2;

        int* temp = new int[currentCapacity];

        for (int i = 0; i < currentSize; i++) {
            temp[i] = arr[i];
        }

        delete[] arr;
        arr = temp;
    }

public:

    // Constructor
    Vector() {
        currentSize = 0;
        currentCapacity = 1;
        arr = new int[currentCapacity];
    }

    // Destructor
    ~Vector() {
        delete[] arr;
    }

    // Insert element
    void push_back(int value) {

        if (currentSize == currentCapacity) {
            resize();
        }

        arr[currentSize++] = value;
    }

    // Remove last element
    void pop_back() {

        if (currentSize > 0) {
            currentSize--;
        }
    }

    // Size
    int size() {
        return currentSize;
    }

    // Capacity
    int capacity() {
        return currentCapacity;
    }

    // Operator Overloading
    int& operator[](int index) {
        return arr[index];
    }

    // Display
    void display() {

        for (int i = 0; i < currentSize; i++) {
            cout << arr[i] << " ";
        }

        cout << endl;
    }
};

int main() {

    Vector v;

    v.push_back(10);
    v.push_back(20);
    v.push_back(30);
    v.push_back(40);
    v.push_back(50);

    cout << "Elements: ";
    v.display();

    cout << "Size: "
         << v.size() << endl;

    cout << "Capacity: "
         << v.capacity() << endl;

    cout << "Element at index 2: "
         << v[2] << endl;

    v.pop_back();

    cout << "\nAfter pop_back()\n";

    v.display();

    cout << "Size: "
         << v.size() << endl;

    return 0;
}