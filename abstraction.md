Abstraction in C++
What is Abstraction?

Abstraction is the process of hiding implementation details and showing only the essential features to the user.

Real-Life Example

When you drive a car, you use:

Steering wheel
Accelerator
Brake

You do not need to know how the engine works internally.

This is abstraction.

Why Abstraction?
Hides complex implementation.
Improves security.
Reduces code complexity.
Makes programs easier to maintain.
How is Abstraction Achieved in C++?
1. Abstract Classes (Pure Virtual Functions)

A class containing at least one pure virtual function is called an abstract class.

Syntax:

virtual void functionName() = 0;
Example
#include <iostream>
using namespace std;

class Shape {
public:
    virtual void draw() = 0;
};

class Circle : public Shape {
public:
    void draw() {
        cout << "Drawing Circle" << endl;
    }
};

int main() {
    Shape* ptr = new Circle();
    ptr->draw();
    delete ptr;
}

Output:

Drawing Circle
Key Points
Cannot create objects of an abstract class.
Abstract classes are used as base classes.
Derived classes must implement all pure virtual functions.
Helps achieve runtime polymorphis