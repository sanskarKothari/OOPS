#include <iostream>
#include <cstring>
using namespace std;

// -----------------------------
// Copy Constructor (Deep Copy)
// -----------------------------
class Student {
private:
    char* name;

public:
    Student(const char* n) {
        name = new char[strlen(n) + 1];
        strcpy(name, n);
    }

    Student(const Student& s) {
        name = new char[strlen(s.name) + 1];
        strcpy(name, s.name);
        cout << "Copy Constructor Called" << endl;
    }

    void display() {
        cout << "Name: " << name << endl;
    }

    ~Student() {
        delete[] name;
    }
};

// -----------------------------
// Static Members
// -----------------------------
class Counter {
public:
    static int count;

    Counter() {
        count++;
    }

    static void showCount() {
        cout << "Objects Created: "
             << count << endl;
    }
};

int Counter::count = 0;

// -----------------------------
// Friend Function
// -----------------------------
class Box {
private:
    int value;

public:
    Box(int v) : value(v) {}

    friend void display(Box b);
};

void display(Box b) {
    cout << "Box Value: "
         << b.value << endl;
}

// -----------------------------
// Operator Overloading
// -----------------------------
class Complex {
public:
    int real;

    Complex(int r) {
        real = r;
    }

    Complex operator+(Complex c) {
        return Complex(real + c.real);
    }
};

// -----------------------------
// Virtual Destructor
// -----------------------------
class Base {
public:
    virtual ~Base() {
        cout << "Base Destructor" << endl;
    }
};

class Derived : public Base {
public:
    ~Derived() {
        cout << "Derived Destructor" << endl;
    }
};

// -----------------------------
// Multiple Inheritance
// -----------------------------
class Printer {
public:
    void print() {
        cout << "Printing..." << endl;
    }
};

class Scanner {
public:
    void scan() {
        cout << "Scanning..." << endl;
    }
};

class AllInOne : public Printer,
                 public Scanner {
};

// -----------------------------
// Upcasting / Downcasting
// -----------------------------
class Animal {
public:
    virtual void sound() {
        cout << "Animal Sound" << endl;
    }

    virtual ~Animal() {}
};

class Dog : public Animal {
public:
    void sound() override {
        cout << "Dog Barks" << endl;
    }

    void fetch() {
        cout << "Dog Fetching Ball" << endl;
    }
};

int main() {

    cout << "----- Copy Constructor -----\n";
    Student s1("Gajanand");
    Student s2 = s1;
    s2.display();

    cout << "\n----- Static Members -----\n";
    Counter c1, c2, c3;
    Counter::showCount();

    cout << "\n----- Friend Function -----\n";
    Box b(50);
    display(b);

    cout << "\n----- Operator Overloading -----\n";
    Complex c4(10), c5(20);
    Complex c6 = c4 + c5;
    cout << "Result = "
         << c6.real << endl;

    cout << "\n----- Multiple Inheritance -----\n";
    AllInOne machine;
    machine.print();
    machine.scan();

    cout << "\n----- Upcasting -----\n";
    Animal* ptr = new Dog();
    ptr->sound();

    cout << "\n----- Downcasting -----\n";
    Dog* d = dynamic_cast<Dog*>(ptr);
    if (d)
        d->fetch();

    cout << "\n----- Virtual Destructor -----\n";
    delete ptr;

    cout << "\n----- Dynamic Memory -----\n";
    int* num = new int(100);
    cout << *num << endl;
    delete num;

    return 0;
}