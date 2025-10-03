#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

double pi = 3.1415;
double e  = 2.7182;

double seriesA(int n) {
    double sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += pi * pow(2, -i);
    }
    return sum;
}

double seriesB(int n) {
    double product = 1;
    for (int i = 1; i <= n; i++) {
        product *= (pi / 2.0) * pow(i, e);
    }
    return product;
}

double seriesC(int n) {
    double sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += pow(-2, i) / (2 * pi + i);
    }
    return sum;
}

double seriesD(int n) {
    double sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += (2 * i * pi) / pow(e, i);
    }
    return sqrt(sum);
}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    cout << fixed << setprecision(5);

    cout << "Series A: " << seriesA(n) << endl;
    cout << "Series B: " << seriesB(n) << endl;
    cout << "Series C: " << seriesC(n) << endl;
    cout << "Series D: " << seriesD(n) << endl;

    return 0;
}