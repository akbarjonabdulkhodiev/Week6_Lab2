#include <iostream>
using namespace std;

void printASCII(char ch1, char ch2, int numbersPerLine) {
    for (char j = ch1; j <= ch2; j++) {
        cout << (int)j << " ";
        if ( (j - ch1 + 1) % numbersPerLine == 0 )
            cout << endl;
    }
    cout << endl;
}

int main() {
    char ch1 = 'a';
    char ch2 = 'm';
    int numbersPerLine = 6;
    printASCII(ch1, ch2, numbersPerLine);
}
