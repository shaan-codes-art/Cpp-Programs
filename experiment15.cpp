
#include <iostream>
using namespace std;

// Abstract Base Class
class Person {
public:
    string name;

    // Pure Virtual Function
    virtual void display() = 0;
};

// Derived Class
class Student : public Person {
public:
    int rollNo;

    // Using this pointer
    void getData(string name, int rollNo) {
        this->name = name;
        this->rollNo = rollNo;
    }

    // Function Overriding
    void display() override {
        cout << "Student Name: " << name << endl;
        cout << "Roll Number: " << rollNo << endl;
    }
};

int main() {
    Student s;

    // Pointer to Object
    Student *ptr = &s;

    string name;
    int rollNo;

    cout << "Enter student name: ";
    cin >> name;

    cout << "Enter roll number: ";
    cin >> rollNo;

    ptr->getData(name, rollNo);

    cout << "\nStudent Details:" << endl;
    ptr->display();

    return 0;
}
