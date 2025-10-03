#include <iostream>
using namespace std;

bool isPalindrome(int n) {
    int original = n;
    int reversed = 0;

    while (n > 0) {
        int digit = n % 10;
        reversed = reversed * 10 + digit;
        n = n / 10;
    }


    if (original == reversed) {
        return true;
    } else {
        return false;
    }
}

int main() {
    int count = 0;
    int num = 2;

    while (count < 50) {
        if (num % 2 == 0 && isPalindrome(num)) {
            cout << num << "\t";
            count++;

            if (count % 5 == 0) {
                cout << endl;
            }
        }
        num++;
    }

    return 0;
}
