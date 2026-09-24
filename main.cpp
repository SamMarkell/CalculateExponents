
#include <iostream>

using namespace std;

int main() {
    char choice;
    do {
        double base;
        int exponent;
        cout << "Enter Base:\n";
        cin >> base;
        cout << "Enter Exponent:\n";
        cin >> exponent;
        double result = 1.0;
        if (exponent == 0) {
            result = 1;
        } else if (base == 0 && exponent > 0) {
            result = 0;
        } else if (base == 0 && exponent < 0) {
            cout << "Result: undefined (0 raised to a negative exponent)\n";
        } else {
            int absExp = (exponent < 0) ? -exponent : exponent;
            for (int i = 0; i < absExp; ++i) {
                result *= base;
            }
            if (exponent < 0) {
                result = 1.0 / result;
            }
            cout << "Result: " << base << "^" << exponent << " = " << result << endl;
        }
        // Input validation loop
        do {
            cout << "\nWould you like to do another computation? (Y/N): ";
            cin >> choice;

            if (choice != 'y' && choice != 'Y' &&
                choice != 'n' && choice != 'N') {
                cout << "Invalid input. Please enter 'y' or 'n'.\n";
                }

        } while (choice != 'y' && choice != 'Y' &&
                 choice != 'n' && choice != 'N');
        cout << endl;
    } while (choice == 'y' || choice == 'Y');
    cout << "Goodbye!\n";
    cout<<"Have a Good Day!\n";
    return 0;
}
