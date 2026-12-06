#include <iostream>
#include <iomanip>
#include <limits>

using namespace std;

// Helper function to safely read a double number from user
bool readNumber(const string& prompt, double& value) {
    cout << prompt;
    if (cin >> value) {
        return true;
    }
    cin.clear(); // Clear error state
    cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Discard invalid input
    cout << "Error: Invalid input! Please enter a valid number.\n";
    return false;
}

int main() {
    int choice;

    cout << "========================================\n";
    cout << "      WELCOME TO BASIC C++ CALCULATOR    \n";
    cout << "========================================\n";

    do {
        cout << "\n--- Select an Operation ---\n";
        cout << "1. Addition (+)\n";
        cout << "2. Subtraction (-)\n";
        cout << "3. Multiplication (*)\n";
        cout << "4. Division (/)\n";
        cout << "5. Modulus (%)\n";
        cout << "6. Exit\n";
        cout << "Enter your choice (1-6): ";

        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Error: Invalid choice! Please enter a number between 1 and 6.\n";
            choice = 0; // Keep loop running
            continue;
        }

        if (choice == 6) {
            cout << "\nThank you for using the calculator. Exiting program...\n";
            break;
        }

        if (choice < 1 || choice > 6) {
            cout << "Error: Choice out of range! Please select between 1 and 6.\n";
            continue;
        }

        double num1 = 0.0, num2 = 0.0;
        if (!readNumber("Enter first number: ", num1)) {
            continue;
        }
        if (!readNumber("Enter second number: ", num2)) {
            continue;
        }

        cout << fixed << setprecision(2);

        switch (choice) {
            case 1:
                cout << "Result: " << num1 << " + " << num2 << " = " << (num1 + num2) << "\n";
                break;

            case 2:
                cout << "Result: " << num1 << " - " << num2 << " = " << (num1 - num2) << "\n";
                break;

            case 3:
                cout << "Result: " << num1 << " * " << num2 << " = " << (num1 * num2) << "\n";
                break;

            case 4:
                if (num2 == 0.0) {
                    cout << "Error: Division by zero is not allowed!\n";
                } else {
                    cout << "Result: " << num1 << " / " << num2 << " = " << (num1 / num2) << "\n";
                }
                break;

            case 5: {
                int int1 = static_cast<int>(num1);
                int int2 = static_cast<int>(num2);
                if (int2 == 0) {
                    cout << "Error: Modulus (remainder) by zero is not allowed!\n";
                } else {
                    cout << "Result (integer modulus): " << int1 << " % " << int2 << " = " << (int1 % int2) << "\n";
                }
                break;
            }

            default:
                cout << "Error: Unexpected choice.\n";
                break;
        }

    } while (choice != 6);

    return 0;
}
