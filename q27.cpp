#include <iostream>
using namespace std;

int main() {
    float price[10];
    float maxPrice;
    for (int i = 0; i < 10; i++) {
        cout << "Enter price of item " << i + 1 << " : ";
        cin >> price[i];
    }

    maxPrice = price[0];

    for (int i = 1; i < 10; i++) {
        if (price[i] > maxPrice) {
            maxPrice = price[i];
        }
    }

    cout << "\nMaximum price among items is: " << maxPrice;

    return 0;
}
