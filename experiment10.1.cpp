#include <iostream>
using namespace std;

class Vehicle
{
public:
    void start()
    {
        cout << "Vehicle is starting" << endl;
    }
};

class Car : public Vehicle
{
public:
    void drive()
    {
        cout << "Car is driving" << endl;
    }
};

class ElectricCar : public Car
{
public:
    void charge()
    {
        cout << "Electric Car is charging" << endl;
    }
};

int main()
{
    ElectricCar e;

    e.start();
    e.drive();
    e.charge();

    return 0;
}