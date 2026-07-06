#include <iostream>
using namespace std;

// ---------- Compile-Time Polymorphism ----------

class Calculator {
public:
    int add(int a, int b) {
        return a + b;
    }

    int add(int a, int b, int c) {
        return a + b + c;
    }
};

// ---------- Run-Time Polymorphism ----------

class Animal {
public:
    virtual void sound() {
        cout << "Animal makes a sound" << endl;
    }

    virtual ~Animal() {}
};

class Dog : public Animal {
public:
    void sound() override {
        cout << "Dog barks" << endl;
    }
};

class Cat : public Animal {
public:
    void sound() override {
        cout << "Cat meows" << endl;
    }
};

int main() {

    // Function Overloading
    Calculator calc;

    cout << calc.add(10, 20) << endl;
    cout << calc.add(10, 20, 30) << endl;

    cout << endl;

    // Function Overriding & Runtime Polymorphism
    Animal* ptr;

    Dog d;
    Cat c;

    ptr = &d;
    ptr->sound();

    ptr = &c;
    ptr->sound();

    return 0;
}