#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    
    // First roll
    int die1 = rand() % 6 + 1;
    int die2 = rand() % 6 + 1;
    int sum = die1 + die2;
    
    cout << "You rolled " << die1 << " + " << die2 << " = " << sum << endl;
    
    // Check for immediate win or loss
    if (sum == 7 || sum == 11) {
        cout << "You win" << endl;
        return 0;
    }
    if (sum == 2 || sum == 3 || sum == 12) {
        cout << "You lose" << endl;
        return 0;
    }

    int point = sum;
    cout << "point is " << point << endl;

    while (true) {
        die1 = rand() % 6 + 1;
        die2 = rand() % 6 + 1;
        sum = die1 + die2;
        
        cout << "You rolled " << die1 << " + " << die2 << " = " << sum << endl;
        
        if (sum == point) {
            cout << "You win" << endl;
            break;
        }
        if (sum == 7) {
            cout << "You lose" << endl;
            break;
        }
    }
    
    return 0;
}