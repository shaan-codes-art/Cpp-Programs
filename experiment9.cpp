#include <iostream>
using namespace std;

class PersonalDetails
{
public:
    string name;
    int age;

    void getPersonalDetails()
    {
        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Age: ";
        cin >> age;
    }
};

class SalaryDetails
{
public:
    float salary;

    void getSalaryDetails()
    {
        cout << "Enter Salary: ";
        cin >> salary;
    }
};

class Employee : public PersonalDetails, public SalaryDetails
{
public:
    void display()
    {
        cout << "\nEmployee Details" << endl;
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Salary: " << salary << endl;
    }
};

int main()
{
    Employee e;

    e.getPersonalDetails();
    e.getSalaryDetails();
    e.display();

    return 0;
}