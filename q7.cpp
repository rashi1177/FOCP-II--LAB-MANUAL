#include <iostream>

using namespace std;

int main() {
    int score1, score2, score3;

    // 1. Accept three scores from the user
    cout << "Enter score for Player 1: ";
    cin >> score1;

    cout << "Enter score for Player 2: ";
    cin >> score2;

    cout << "Enter score for Player 3: ";
    cin >> score3;

    // 2. Identify the winner using logic
    if (score1 > score2 && score1 > score3) {
        cout << "\nPlayer 1 is the winner!";
    } 
    else if (score2 > score1 && score2 > score3) {
        cout << "\nPlayer 2 is the winner!";
    } 
    else if (score3 > score1 && score3 > score2) {
        cout << "\nPlayer 3 is the winner!";
    } 
    else {
        cout << "\nIt's a tie or no single winner!";
    }

    return 0;
}