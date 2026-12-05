
#include <iostream>
using namespace std;

class Person {
public:
    string name;

    void getName() {
        cout << "Enter name: ";
        cin >> name;
    }

    void displayName() {
        cout << "Name: " << name << endl;
    }
};

class Student : virtual public Person {
public:
    int rollNo;

    void getRollNo() {
        cout << "Enter roll number: ";
        cin >> rollNo;
    }
};

class Employee : virtual public Person {
public:
    float salary;

    void getSalary() {
        cout << "Enter salary: ";
        cin >> salary;
    }
};

class Intern : public Student, public Employee {
public:
    void display() {
        displayName();
        cout << "Roll Number: " << rollNo << endl;
        cout << "Salary: " << salary << endl;
    }
};

int main() {
    Intern i;

    i.getName();
    i.getRollNo();
    i.getSalary();

    cout << "\nIntern Details" << endl;
    i.display();

    return 0;
}

