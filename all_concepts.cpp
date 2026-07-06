#include <iostream>
using namespace std;

class Employee {
private:
    string name;
    int age;

public:
    Employee(string name, int age) {
        this->name = name;
        this->age = age;
        cout << "Constructor Called" << endl;
    }

    void display() {
        cout << "Name : " << name << endl;
        cout << "Age  : " << age << endl;
    }

    ~Employee() {
        cout << "Destructor Called" << endl;
    }
};

int main() {
    Employee *emp = new Employee("Gajanand", 21);

    emp->display();

    delete emp;

    return 0;
}