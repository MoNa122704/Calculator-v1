#include <iostream>
#include <cmath>
#include <iomanip>
#include <limits>
using namespace std;

int main() {

    int choice;
    double num1, num2;

    cout << fixed << setprecision(4);

    while (true) {

        cout << "\n==================================\n";
        cout << "        C++ Calculator v1\n";
        cout << "==================================\n";
        cout << "1. Add (+)\n";
        cout << "2. Subtract (-)\n";
        cout << "3. Multiply (*)\n";
        cout << "4. Divide (/)\n";
        cout << "5. Modulus (%)\n";
        cout << "6. Square (x^2)\n";
        cout << "7. Square Root (sqrt)\n";
        cout << "8. Reciprocal (1/x)\n";
        cout << "9. Exit\n";

        cout << "Select option: ";
        cin >> choice;

        if (choice == 9) {
            cout << "Closing calculator...\n";
            break;
        }

        if (choice >= 1 && choice <= 5) {

            cout << "Enter first number: ";
            cin >> num1;

            cout << "Enter second number: ";
            cin >> num2;

            switch (choice) {

            case 1:
                cout << "\n---------------------------------\n";
                cout << "Result: " << num1 + num2 << endl;
                cout << "---------------------------------\n";
                break;

            case 2:
                cout << "\n---------------------------------\n";
                cout << "Result: " << num1 - num2 << endl;
                cout << "---------------------------------\n";
                break;

            case 3:
                cout << "\n---------------------------------\n";
                cout << "Result: " << num1 * num2 << endl;
                cout << "---------------------------------\n";
                break;

            case 4:
                if (num2 == 0) {
                    cout << "Error: Cannot divide by zero\n";
                }
                else {
                    cout << "\n---------------------------------\n";
                    cout << "Result: " << num1 / num2 << endl;
                    cout << "---------------------------------\n";
                }
                break;

            case 5:
                cout << "\n---------------------------------\n";
                cout << "Result: " << fmod(num1, num2) << endl;
                cout << "---------------------------------\n";
                break;
            }
        }

        else if (choice == 6) {
            cout << "Enter number: ";
            cin >> num1;
            cout << "Result: " << num1 * num1 << endl;
        }

        else if (choice == 7) {
            cout << "Enter number: ";
            cin >> num1;

            if (num1 < 0)
                cout << "Error: Negative number\n";
            else
                cout << "Result: " << sqrt(num1) << endl;
        }

        else if (choice == 8) {
            cout << "Enter number: ";
            cin >> num1;

            if (num1 == 0)
                cout << "Error: Cannot divide by zero\n";
            else
                cout << "Result: " << 1 / num1 << endl;
        }

        else {
            cout << "Invalid option\n";
        }

        cout << "\nPress ENTER to continue...";
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cin.get();
    }

    return 0;
}