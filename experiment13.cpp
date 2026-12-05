
#include <iostream>
using namespace std;

class Calculator {
public:
    int add(int a, int b) {
        return a + b;
    }

    int add(int a, int b, int c) {
        return a + b + c;
    }

    float add(float a, float b) {
        return a + b;
    }
};

int main() {
    Calculator c;

    cout << "Addition of two integers: "
         << c.add(10, 20) << endl;

    cout << "Addition of three integers: "
         << c.add(10, 20, 30) << endl;

    cout << "Addition of two float numbers: "
         << c.add(5.5f, 4.5f) << endl;

    return 0;
}
