#include <iostream>
using namespace std;

int main() {
    int arr[5];
    int largest, secondLargest;

    for (int i = 0; i < 5; i++) {
        cout << "Enter element " << i + 1 << " : ";
        cin >> arr[i];
    }

    
    largest = arr[0];
    secondLargest = arr[0];

    for (int i = 1; i < 5; i++) {
        if (arr[i] > largest) {
            secondLargest = largest;
            largest = arr[i];
        } 
        else if (arr[i] > secondLargest && arr[i] != largest) {
            secondLargest = arr[i];
        }
    }

    cout << "\nLargest number: " << largest;
    cout << "\nSecond largest number: " << secondLargest;

    return 0;
}
