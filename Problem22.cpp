#include <iostream>
#include <cmath>
using namespace std;

double polygonArea(int n, double s) {
    return (n * s * s) / (4.0 * tan(M_PI / n));
}

int main() {
    int n;
    double s;

    cout << "Enter number of sides: ";
    cin >> n;
    cout << "Enter side length: ";
    cin >> s;

    double area = polygonArea(n, s);
    cout << "The area of the regular polygon is: " << area << endl;

    return 0;
}
