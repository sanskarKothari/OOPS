#include <bits/stdc++.h>
using namespace std;
class Student {
    public:
        string name;
        int age;
        int rollNumber;
};
void print(Student c){
     cout<<"Student : "<<c.name<<", Age: "<<c.age
    <<", Roll Number: "<<c.rollNumber<<endl;
}
void get(Student &c){
    cout<<"Enter Student Name: ";
    cin>>c.name;
    cout<<"Enter Student Age: ";
    cin>>c.age;
    cout<<"Enter Student Roll Number: ";
    cin>>c.rollNumber;
}
int main() {
	// your code goes here
    Student s1;
    Student s2;
   get(s1);
   get(s2);
   print(s1);
   print(s2);


}
