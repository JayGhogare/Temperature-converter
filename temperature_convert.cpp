#include <iostream>
using namespace std;

int main() {
    int choice;
    float value, result;

    cout << "1. Celsius to Fahrenheit\n";
    cout << "2. Fahrenheit to Celsius\n";
    cout << "3. Kilometres to Miles\n";

    cout << "Enter your choice: ";
    cin >> choice;

    cout << "Enter value: ";
    cin >> value;

    switch (choice) {
        case 1:
            result = (value * 9 / 5) + 32;
            cout << "Fahrenheit = " << result;
            break;

        case 2:
            result = (value - 32) * 5 / 9;
            cout << "Celsius = " << result;
            break;

        case 3:
            result = value * 0.621371;
            cout << "Miles = " << result;
            break;

        default:
            cout << "Invalid choice";
    }

    return 0;
}
 

