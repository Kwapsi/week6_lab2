#include <iostream>
using namespace std;

void printMatrix(int n) {
    int num = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << num % 1001 << "\t";
            num++;
        }
        cout << endl;
    }
}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    printMatrix(n);

    return 0;
}
