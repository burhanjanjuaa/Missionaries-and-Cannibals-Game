#include <iostream>
using namespace std;

int main() {
    cout << "\n\tMissionaries and Cannibals Game\n";
    cout << "Goal: Move all 3 missionaries and 3 cannibals to the right bank\n";
    cout << "Rules:\n";
    cout << "1. Boat carries max 2 people\n";
    cout << "2. Cannibals can't outnumber missionaries on any bank\n";
    cout << "3. Boat needs at least 1 person to move\n\n";

    int leftMissionaries = 3, leftCannibals = 3;
    int rightMissionaries = 0, rightCannibals = 0;
    int moves = 0; 

    cout << "Left Bank: ";
    for (int i = 0; i < leftMissionaries; i++) cout << "M ";
    for (int i = 0; i < leftCannibals; i++) cout << "C ";
    cout << "\nRight Bank: ";
    for (int i = 0; i < rightMissionaries; i++) cout << "M ";
    for (int i = 0; i < rightCannibals; i++) cout << "C ";
    cout << "\n\n";

    while (true) {
        int moveM, moveC;
        cout << "--- Left Bank to Right Bank ---\n";
        while (true) {
            cout << "Missionaries to move (0-2): ";
            cin >> moveM;
            cout << "Cannibals to move (0-2): ";
            cin >> moveC;
            if (moveM + moveC > 2 || moveM + moveC < 1) {
                cout << "Error: Boat can carry 1-2 people\n";
            }
            else if (moveM > leftMissionaries || moveC > leftCannibals) {
                cout << "Error: Not enough people on left bank\n";
            }
            else {
                break;
            }
        }
        leftMissionaries -= moveM;
        leftCannibals -= moveC;
        rightMissionaries += moveM;
        rightCannibals += moveC;
        moves++;
        cout << "\nAfter Move " << moves << ":\n";
        cout << "Left Bank: ";
        for (int i = 0; i < leftMissionaries; i++) cout << "M ";
        for (int i = 0; i < leftCannibals; i++) cout << "C ";
        cout << "\nRight Bank: ";
        for (int i = 0; i < rightMissionaries; i++) 
            cout << "M ";
        for (int i = 0; i < rightCannibals; i++) 
            cout << "C ";
            cout << "\n\n";
        if ((leftCannibals > leftMissionaries && leftMissionaries > 0) ||
            (rightCannibals > rightMissionaries && rightMissionaries > 0)) {
            cout << "Cannibals ate missionaries! You lose!\n";
            break;
        }
        if (rightMissionaries + rightCannibals == 6) {
            cout << "Congratulations! You won in " << moves << " moves!\n";
            break;
        }
        cout << "--- Right Bank to Left Bank ---\n";
        while (true) {
            cout << "Missionaries to move back (0-2): ";
            cin >> moveM;
            cout << "Cannibals to move back (0-2): ";
            cin >> moveC;

            if (moveM + moveC > 2 || moveM + moveC < 1) {
                cout << "Error: Boat can carry 1-2 people\n";
            }
            else if (moveM > rightMissionaries || moveC > rightCannibals) {
                cout << "Error: Not enough people on right bank\n";
            }
            else {
                break;
            }
        }
        leftMissionaries += moveM;
        leftCannibals += moveC;
        rightMissionaries -= moveM;
        rightCannibals -= moveC;
        moves++;
        cout << "\nAfter Move " << moves << ":\n";
        cout << "Left Bank: ";
        for (int i = 0; i < leftMissionaries; i++) 
            cout << "M ";
        for (int i = 0; i < leftCannibals; i++) 
            cout << "C ";
            cout << "\nRight Bank: ";
        for (int i = 0; i < rightMissionaries; i++) 
            cout << "M ";
        for (int i = 0; i < rightCannibals; i++) 
            cout << "C ";
            cout << "\n\n";
        if ((leftCannibals > leftMissionaries && leftMissionaries > 0) ||
            (rightCannibals > rightMissionaries && rightMissionaries > 0)) {
            cout << "Cannibals ate missionaries! You lose!\n";
            break;
        }
    }
     return 0;
}