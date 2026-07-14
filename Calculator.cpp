#include <iostream>
using namespace std;

int main() {
    double num1, num2;
    char op;

    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter operator (+, -, *, /): ";
    cin >> op;

    cout << "Enter second number: ";
    cin >> num2;

    double result;
    bool validOp = true;

    switch (op) {
        case '+':
            result = num1 + num2;
            break;
        case '-':
            result = num1 - num2;
            break;
        case '*':
            result = num1 * num2;
            break;
        case '/':
            if (num2 != 0) {
                result = num1 / num2;
            } else {
                cout << "Error: Division by zero!" << endl;
                validOp = false;
            }
            break;
        default:
            cout << "Error: Invalid operator!" << endl;
            validOp = false;
    }

    if (validOp) {
        cout << "Result: " << num1 << " " << op << " " << num2 << " = " << result << endl;
    }

    return 0;
}