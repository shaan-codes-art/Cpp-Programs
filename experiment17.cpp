
#include <iostream>
using namespace std;

template <class T>
class Calculator {
private:
    T a, b;

public:
    void getValues() {
        cout << "Enter two values: ";
        cin >> a >> b;
    }

    T addition() {
        return a + b;
    }

    T larger() {
        return (a > b) ? a : b;
    }

    void display() {
        cout << "Addition: " << addition() << endl;
        cout << "Larger Value: " << larger() << endl;
    }
};

int main() {
    cout << "Integer Calculator:" << endl;

    Calculator<int> c1;
    c1.getValues();
    c1.display();

    cout << "\nFloating Point Calculator:" << endl;

    Calculator<float> c2;
    c2.getValues();
    c2.display();

    return 0;
}
