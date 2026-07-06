C++ Constructors, Destructors, this Pointer, and Object Pointers
1. Constructor

A constructor is a special member function of a class that is automatically called when an object is created.

Characteristics
Has the same name as the class.
No return type (not even void).
Used to initialize data members.
Can be overloaded.
Example: Default Constructor
#include <iostream>
using namespace std;

class Student {
public:
    string name;

    Student() {
        name = "Unknown";
        cout << "Constructor Called" << endl;
    }
};

int main() {
    Student s1;
    cout << s1.name << endl;
    return 0;
}

Output

Constructor Called
Unknown
Parameterized Constructor
#include <iostream>
using namespace std;

class Student {
public:
    string name;
    int age;

    Student(string n, int a) {
        name = n;
        age = a;
    }

    void display() {
        cout << name << " " << age << endl;
    }
};

int main() {
    Student s1("Rahul", 20);
    s1.display();
}
Constructor Overloading
class Test {
public:
    Test() {
        cout << "Default Constructor" << endl;
    }

    Test(int x) {
        cout << "Parameterized Constructor: " << x << endl;
    }
};
2. Destructor

A destructor is a special member function that is automatically called when an object goes out of scope or is deleted.

Characteristics
Same name as class preceded by ~.
No return type.
Cannot be overloaded.
Used to release resources such as dynamic memory.
Example
#include <iostream>
using namespace std;

class Demo {
public:
    Demo() {
        cout << "Constructor Called" << endl;
    }

    ~Demo() {
        cout << "Destructor Called" << endl;
    }
};

int main() {
    Demo d1;
}

Output

Constructor Called
Destructor Called
Destructor with Dynamic Memory
#include <iostream>
using namespace std;

class Array {
private:
    int *ptr;

public:
    Array() {
        ptr = new int[5];
        cout << "Memory Allocated" << endl;
    }

    ~Array() {
        delete[] ptr;
        cout << "Memory Released" << endl;
    }
};

int main() {
    Array a1;
}
3. this Pointer

The this pointer is a special pointer available in every non-static member function.

It stores the address of the current object.

Why Use this?

When local variables and data members have the same name.

Example
#include <iostream>
using namespace std;

class Student {
private:
    int age;

public:
    void setAge(int age) {
        this->age = age;
    }

    void display() {
        cout << "Age = " << age << endl;
    }
};

int main() {
    Student s1;
    s1.setAge(21);
    s1.display();
}

Output

Age = 21
Returning Current Object
#include <iostream>
using namespace std;

class Number {
private:
    int value;

public:
    Number(int value) {
        this->value = value;
    }

    Number& add(int x) {
        value += x;
        return *this;
    }

    void display() {
        cout << value << endl;
    }
};

int main() {
    Number n(10);
    n.add(5).add(10);
    n.display();
}

Output

25
4. Object Pointer

An object pointer stores the address of an object.

Syntax
ClassName *pointerName;
Example
#include <iostream>
using namespace std;

class Student {
public:
    void show() {
        cout << "Hello Student" << endl;
    }
};

int main() {
    Student s1;

    Student *ptr = &s1;

    ptr->show();
}

Output

Hello Student
Object Creation Using Dynamic Memory
#include <iostream>
using namespace std;

class Student {
public:
    Student() {
        cout << "Constructor Called" << endl;
    }

    ~Student() {
        cout << "Destructor Called" << endl;
    }
};

int main() {
    Student *ptr = new Student();

    delete ptr;
}

Output

Constructor Called
Destructor Called
Constructor vs Destructor
Feature	Constructor	Destructor
Purpose	Initialize object	Destroy object
Name	Same as class	Same as class with ~
Parameters	Allowed	Not allowed
Overloading	Possible	Not possible
Invocation	Object creation	Object destruction
Constructor, Destructor, this, and Object Pointer Together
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
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }

    ~Employee() {
        cout << "Destructor Called" << endl;
    }
};

int main() {
    Employee *emp = new Employee("Aman", 25);

    emp->display();

    delete emp;

    return 0;
}
Output
Constructor Called
Name: Aman
Age: 25
Destructor Called