#include <iostream>
using namespace std;

int main() {
    int marks[5];
    int total = 0;

    for (int i = 0; i < 5; i++) {
        cout << "Enter marks of subject " << i + 1;
        cin >> marks[i];
        total += marks[i];
    }

    cout << "Your average score is : " << total / 5;
    cout << "\nPercentage : " << (total * 100) / 500;

    return 0;
}
