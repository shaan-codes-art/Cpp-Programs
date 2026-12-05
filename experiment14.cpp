
#include <iostream>
using namespace std;

class Shape {
public:
    virtual void area() {
        cout << "Area of Shape" << endl;
    }
};

class Circle : public Shape {
public:
    float radius;

    void area() override {
        cout << "Enter radius of circle: ";
        cin >> radius;

        cout << "Area of Circle: "
             << 3.14 * radius * radius << endl;
    }
};

class Square : public Shape {
public:
    float side;

    void area() override {
        cout << "Enter side of square: ";
        cin >> side;

        cout << "Area of Square: "
             << side * side << endl;
    }
};

int main() {
    Shape *ptr;

    Circle c;
    Square s;

    cout << "Circle:" << endl;
    ptr = &c;
    ptr->area();

    cout << "\nSquare:" << endl;
    ptr = &s;
    ptr->area();

    return 0;
}
