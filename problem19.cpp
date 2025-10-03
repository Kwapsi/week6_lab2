#include <iostream>
using namespace std;

void displaySordedNumber(double a, double b, double c) {
    double temp;
    
    if (a > b) {
        temp = a;
        a = b;
        b = temp;
    }
    
    if (b > c) {
        temp = b;
        b = c;
        c = temp;
    }
    
    if (a > c) {
        temp = a;
        a = c;
        c = temp;
    }

    cout << a << " " << b << " " << c << endl;
}

int main() {
    double num1, num2, num3;
    
    cout << "Enter three numbers: ";
    cin >> num1 >> num2 >> num3;
    
    cout << "Numbers in increasing order: ";
    displaySordedNumber(num1, num2, num3);
    
    return 0;
}