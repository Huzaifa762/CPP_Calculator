#include <iostream>
#include <cmath>
#include <limits>
#include <cstdlib>
using namespace std;

void showMenu() {
    cout << "\n========== SCIENTIFIC CALCULATOR ==========\n";
    cout << "1. Addition\n";
    cout << "2. Subtraction\n";
    cout << "3. Multiplication\n";
    cout << "4. Division\n";
    cout << "5. Modulus\n";
    cout << "6. Square\n";
    cout << "7. Cube\n";
    cout << "8. Square Root\n";
    cout << "9. Power\n";
    cout << "10. Factorial\n";
    cout << "11. Percentage\n";
    cout << "12. Sine\n";
    cout << "13. Cosine\n";
    cout << "14. Tangent\n";
    cout << "15. Logarithm (Base 10)\n";
    cout << "16. Natural Logarithm\n";
    cout << "17. Clear Screen\n";
    cout << "0. Exit\n";
    cout << "===========================================\n";
}

double getNumber() {
    double number;

    while (!(cin >> number)) {
        cout << "Invalid input! Enter a valid number: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    return number;
}

long long factorial(int n) {
    long long result = 1;

    for (int i = 1; i <= n; i++) {
        result *= i;
    }

    return result;
}

int main() {
    int choice;
    double num1, num2, result;

    do {
        showMenu();

        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            cout << "Invalid choice! Please enter a number.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        switch (choice) {

            case 1:
                cout << "Enter two numbers: ";
                num1 = getNumber();
                num2 = getNumber();
                cout << "Result: " << num1 + num2 << endl;
                break;

            case 2:
                cout << "Enter two numbers: ";
                num1 = getNumber();
                num2 = getNumber();
                cout << "Result: " << num1 - num2 << endl;
                break;

            case 3:
                cout << "Enter two numbers: ";
                num1 = getNumber();
                num2 = getNumber();
                cout << "Result: " << num1 * num2 << endl;
                break;

            case 4:
                cout << "Enter two numbers: ";
                num1 = getNumber();
                num2 = getNumber();

                if (num2 == 0)
                    cout << "Error: Division by zero!\n";
                else
                    cout << "Result: " << num1 / num2 << endl;
                break;

            case 5:
                cout << "Enter two integers: ";
                {
                    int a, b;
                    a = static_cast<int>(getNumber());
                    b = static_cast<int>(getNumber());

                    if (b == 0)
                        cout << "Error: Modulus by zero!\n";
                    else
                        cout << "Result: " << a % b << endl;
                }
                break;

            case 6:
                cout << "Enter a number: ";
                num1 = getNumber();
                cout << "Square: " << num1 * num1 << endl;
                break;

            case 7:
                cout << "Enter a number: ";
                num1 = getNumber();
                cout << "Cube: " << num1 * num1 * num1 << endl;
                break;

            case 8:
                cout << "Enter a number: ";
                num1 = getNumber();

                if (num1 < 0)
                    cout << "Error: Negative number!\n";
                else
                    cout << "Square Root: " << sqrt(num1) << endl;
                break;

            case 9:
                cout << "Enter base and exponent: ";
                num1 = getNumber();
                num2 = getNumber();
                cout << "Result: " << pow(num1, num2) << endl;
                break;

            case 10:
                cout << "Enter a non-negative integer (0-20): ";
                num1 = getNumber();

                if (num1 < 0 || num1 > 20 || floor(num1) != num1)
                    cout << "Error: Enter an integer from 0 to 20!\n";
                else
                    cout << "Factorial: " << factorial(static_cast<int>(num1)) << endl;
                break;

            case 11:
                cout << "Enter total value and percentage: ";
                num1 = getNumber();
                num2 = getNumber();
                cout << "Result: " << (num1 * num2) / 100 << endl;
                break;

            case 12:
                cout << "Enter angle in degrees: ";
                num1 = getNumber();
                cout << "Sine: " << sin(num1 * 3.141592653589793 / 180) << endl;
                break;

            case 13:
                cout << "Enter angle in degrees: ";
                num1 = getNumber();
                cout << "Cosine: " << cos(num1 * 3.141592653589793 / 180) << endl;
                break;

            case 14:
                cout << "Enter angle in degrees: ";
                num1 = getNumber();

                if (fabs(cos(num1 * 3.141592653589793 / 180)) < 1e-12)
                    cout << "Error: Tangent is undefined!\n";
                else
                    cout << "Tangent: " << tan(num1 * 3.141592653589793 / 180) << endl;
                break;

            case 15:
                cout << "Enter a number: ";
                num1 = getNumber();

                if (num1 <= 0)
                    cout << "Error: Number must be positive!\n";
                else
                    cout << "Logarithm: " << log10(num1) << endl;
                break;

            case 16:
                cout << "Enter a number: ";
                num1 = getNumber();

                if (num1 <= 0)
                    cout << "Error: Number must be positive!\n";
                else
                    cout << "Natural Logarithm: " << log(num1) << endl;
                break;

            case 17:
                system("cls");
                break;

            case 0:
                cout << "Thank you for using Scientific Calculator!\n";
                break;

            default:
                cout << "Invalid option! Please try again.\n";
        }

    } while (choice != 0);

    return 0;
}
