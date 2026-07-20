#include <iostream>
#include <cctype>
using namespace std;

int main() {
    char package;
    int device;
    int totalA = 9, totalB = 14, totalC = 20;

    cout << "Enter your package: ";
    cin >> package;

    package = toupper(package);

    cout << "Enter how many devices you use: ";
    cin >> device;

    if (device <= 0) {
        cout << "Invalid number of devices.";
        return 0;
    }

    switch (package) {
        case 'A':
            if (device > 1)
                totalA += (device - 1) * 6;
            cout << "Bill for this month is: $" << totalA;
            break;

        case 'B':
            if (device > 3)
                totalB += (device - 3) * 4;
            cout << "Bill for this month is: $" << totalB;
            break;

        case 'C':
            if (device > 5)
                totalC += (device - 5) * 2;
            cout << "Bill for this month is: $" << totalC;
            break;

        default:
            cout << "Enter a valid package (A, B or C).";
    }

    return 0;
}