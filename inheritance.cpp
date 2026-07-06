#include <iostream>
using namespace std;

// Base Class
class Animal {
public:
    string name;

    void eat() {
        cout << name << " is eating." << endl;
    }
};

// Derived Class
class Dog : public Animal {
public:
    void bark() {
        cout << name << " is barking." << endl;
    }
};

int main() {
    Dog d;

    d.name = "Tommy";

    d.eat();   // Inherited from Animal
    d.bark();  // Dog's own function

    return 0;
}