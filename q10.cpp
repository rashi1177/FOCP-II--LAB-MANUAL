#include <iostream>

using namespace std;

int main() {
    int year;

    cout << "Enter a year: ";
    cin >> year;

    if (year % 4 == 0) {
        if (year % 100 == 0) {
            if (year % 400 == 0) {
                cout << year << " is a Leap Year (29 days in Feb).";
            } else {
                cout << year << " is NOT a Leap Year (28 days in Feb)." ;
            }
        } else {
            cout << year << " is a Leap Year (29 days in Feb)." ;
        }
    } else {
        cout << year << " is NOT a Leap Year (28 days in Feb)." ;
    }

    return 0;
}