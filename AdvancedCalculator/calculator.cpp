#include <iostream>
#include <cmath>
using namespace std;

double addition(double a, double b) {
    return a + b;
}

double subtraction(double a, double b) {
    return a - b;
}

double multiplication(double a, double b) {
    return a * b;
}

double division(double a, double b) {
    if (b == 0) {
        cout << "Error! Division by zero is not allowed." << endl;
        return 0;
    }
    return a / b;
}

double power(double a, double b) {
    return pow(a, b);
}

double squareroot(double a) {
    if (a < 0) {
        cout << "Error! Square root of negative number not possible." << endl;
        return 0;
    }
    return sqrt(a);
}

int main() {
    int choice;
    double num1, num2;

    while (true) {
        cout << "\n===== ADVANCED CALCULATOR =====\n";
        cout << "1. Addition\n";
        cout << "2. Subtraction\n";
        cout << "3. Multiplication\n";
        cout << "4. Division\n";
        cout << "5. Power\n";
        cout << "6. Square Root\n";
        cout << "7. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            cout << "Enter two numbers: ";
            cin >> num1 >> num2;
            cout << "Result = " << addition(num1, num2) << endl;
            break;

        case 2:
            cout << "Enter two numbers: ";
            cin >> num1 >> num2;
            cout << "Result = " << subtraction(num1, num2) << endl;
            break;

        case 3:
            cout << "Enter two numbers: ";
            cin >> num1 >> num2;
            cout << "Result = " << multiplication(num1, num2) << endl;
            break;

        case 4:
            cout << "Enter two numbers: ";
            cin >> num1 >> num2;
            cout << "Result = " << division(num1, num2) << endl;
            break;

        case 5:
            cout << "Enter base and exponent: ";
            cin >> num1 >> num2;
            cout << "Result = " << power(num1, num2) << endl;
            break;

        case 6:
            cout << "Enter a number: ";
            cin >> num1;
            cout << "Result = " << squareroot(num1) << endl;
            break;

        case 7:
            cout << "Exiting calculator..." << endl;
            return 0;

        default:
            cout << "Invalid choice! Please try again." << endl;
        }
    }

    return 0;
}

