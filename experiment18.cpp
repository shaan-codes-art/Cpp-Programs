
#include <iostream>
using namespace std;

int main() {
    int choice;

    cout << "1. Divide by Zero" << endl;
    cout << "2. Bank Withdrawal" << endl;
    cout << "3. Multiple Exceptions" << endl;

    cout << "Enter your choice: ";
    cin >> choice;

    try {
        if (choice == 1) {
            int a, b;

            cout << "Enter two numbers: ";
            cin >> a >> b;

            if (b == 0)
                throw "Division by zero is not allowed";

            cout << "Result: " << a / b << endl;
        }

        else if (choice == 2) {
            float balance, amount;

            cout << "Enter account balance: ";
            cin >> balance;

            cout << "Enter withdrawal amount: ";
            cin >> amount;

            if (amount <= 0)
                throw 1;

            if (amount > balance)
                throw 2;

            balance = balance - amount;

            cout << "Withdrawal successful!" << endl;
            cout << "Remaining balance: " << balance << endl;
        }

        else if (choice == 3) {
            int num;

            cout << "Enter a number: ";
            cin >> num;

            if (num < 0)
                throw num;

            if (num == 0)
                throw "Number is zero";

            cout << "Number is positive: " << num << endl;
        }

        else {
            throw 3.5;
        }
    }

    catch (const char *msg) {
        cout << "Exception: " << msg << endl;
    }

    catch (int x) {
        if (x == 1)
            cout << "Exception: Invalid withdrawal amount" << endl;
        else if (x == 2)
            cout << "Exception: Insufficient bank balance" << endl;
        else
            cout << "Exception: Negative number entered" << endl;
    }

    catch (...) {
        cout << "Exception: Invalid choice or unknown error" << endl;
    }

    return 0;
}
