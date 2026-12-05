
#include <iostream>
using namespace std;

class Distance {
public:
    int feet;
    int inches;

    void getDistance() {
        cout << "Enter feet: ";
        cin >> feet;

        cout << "Enter inches: ";
        cin >> inches;
    }

    void display() {
        cout << feet << " feet " << inches << " inches" << endl;
    }

    Distance operator+(Distance d) {
        Distance temp;

        temp.feet = feet + d.feet;
        temp.inches = inches + d.inches;

        if (temp.inches >= 12) {
            temp.feet += temp.inches / 12;
            temp.inches = temp.inches % 12;
        }

        return temp;
    }
};

int main() {
    Distance d1, d2, d3;

    cout << "Enter first distance:" << endl;
    d1.getDistance();

    cout << "\nEnter second distance:" << endl;
    d2.getDistance();

    d3 = d1 + d2;

    cout << "\nFirst Distance: ";
    d1.display();

    cout << "Second Distance: ";
    d2.display();

    cout << "Total Distance: ";
    d3.display();

    return 0;
}
