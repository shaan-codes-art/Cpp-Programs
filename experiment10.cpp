#include <iostream>
using namespace std;

class Person
{
public:
    string name;
    int age;

    void getDetails()
    {
        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Age: ";
        cin >> age;
    }
};

class Student : public Person
{
public:
    int rollNo;

    void getRollNo()
    {
        cout << "Enter Roll Number: ";
        cin >> rollNo;
    }

    void display()
    {
        cout << "\nStudent Details" << endl;
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Roll Number: " << rollNo << endl;
    }
};

int main()
{
    Student s;

    s.getDetails();
    s.getRollNo();
    s.display();

    return 0;
}