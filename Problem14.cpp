#include <iostream>
#include <cmath>
using namespace std;

double futureInvestmentValue(double investmentAmount, double monthlyInterestRate, int years) {
    return investmentAmount * pow(1 + monthlyInterestRate, years * 12);
}

int main() {
    double investmentAmount = 2000;
    double annualInterestRate = 0.125;
    double monthlyInterestRate = annualInterestRate / 12.0;

    for (int i = 1; i <= 30; i++) {
        double investmentValue = futureInvestmentValue(investmentAmount, monthlyInterestRate, i);
        cout << "Year " << i << ": " << investmentValue << endl;
    }

    return 0;
}
