
#include <iostream>
using namespace std;

class Shape {
public:
    void displayShape() {
        cout << "This is a shape." << endl;
    }
};

class Circle : public Shape {
public:
    float radius;

    void area() {
        cout << "Enter radius: ";
        cin >> radius;

        cout << "Area of Circle: "
             << 3.14 * radius * radius << endl;
    }
};

class Rectangle : public Shape {
public:
    float length, breadth;

    void area() {
        cout << "Enter length and breadth: ";
        cin >> length >> breadth;

        cout << "Area of Rectangle: "
             << length * breadth << endl;
    }
};

int main() {
    Circle c;
    Rectangle r;

    cout << "Circle:" << endl;
    c.displayShape();
    c.area();

    cout << "\nRectangle:" << endl;
    r.displayShape();
    r.area();

    return 0;
}
