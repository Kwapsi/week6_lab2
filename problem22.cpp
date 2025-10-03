#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

double area(int n, double side) {
    double numerator = n * side * side;
    double denominator = 4 * tan(M_PI / n);
    return numerator / denominator;
}

int main() {
    int n;
    double side;

    cout << "Enter the number of sides: ";
    cin >> n;

    cout << "Enter the side length: ";
    cin >> side;

    double polygonArea = area(n, side);
    cout << fixed << setprecision(2);
    cout << "The area of the regular polygon is: " << polygonArea << endl;

    return 0;
}