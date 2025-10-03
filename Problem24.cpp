#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

bool isPrime(int number) {
    if (number <= 1) return false;
    for (int i = 2; i <= sqrt(number); i++) {
        if (number % i == 0) return false;
    }
    return true;
}

int reverseNumber(int number) {
    int reversed = 0;
    while (number > 0) {
        int digit = number % 10;
        reversed = reversed * 10 + digit;
        number = number / 10;
    }
    return reversed;
}

bool isPalindrome(int number) {
    return number == reverseNumber(number);
}

int main() {
    int count = 0;
    int n = 10;

    while (count < 100) {
        if (isPrime(n) && isPrime(reverseNumber(n)) && !isPalindrome(n)) {
            cout << setw(8) << n;
            count++;
            if (count % 10 == 0) {
                cout << endl;
            }
        }
        n++;
    }

    return 0;
}
