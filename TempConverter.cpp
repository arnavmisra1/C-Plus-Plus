#include <iostream>
#include <array>

using namespace std;

int main() {
    array<double, 7> temp;

    cout << "Enter 7 temperature values (in Fahrenheit):" << endl;

    for (int i = 0; i < 7; i++) {
        cin >> temp[i];
    }

    for (int i = 0; i < 7; i++) {
        temp[i] = ((temp[i] - 32) * 5) / 9;
    }

    for (double c : temp) {
        cout << "Temperature in Celsius: " << c << endl;
    }

    return 0;
}