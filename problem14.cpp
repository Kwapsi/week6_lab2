#include <iostream>
using namespace std;

double futureInvestmentValue(double investmentAmount, double monthlyInterestRate, int years) {
    double result = investmentAmount;
    int months = years * 12;

    for (int i = 0; i < months; i++) {
        result *= (1 + monthlyInterestRate);
    }

    return result;
}

int main() {
    double investmentAmount, annualInterestRate;

    cout << "Enter investment amount: ";
    cin >> investmentAmount;
    cout << "Enter annual interest rate: ";
    cin >> annualInterestRate;

    double monthlyInterestRate = annualInterestRate / 100 / 12;

    cout << "Year  Future Value" << endl;

    for (int year = 1; year <= 30; year++) {
        double futureValue = futureInvestmentValue(investmentAmount, monthlyInterestRate, year);
        cout << year << "    " << futureValue << endl;
    }

    return 0;
}
