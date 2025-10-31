#include <iostream>
#include <string>
using namespace std;

int value(char r) {
    if (r == 'I') return 1;
    else if (r == 'V') return 5;
    else if (r == 'X') return 10;
    else if (r == 'L') return 50;
    else if (r == 'C') return 100;
    else if (r == 'D') return 500;
    else if (r == 'M') return 1000;
    else return 0;
}

int romanToInt(const string& s) {
    int total = 0;

    for (int i = 0; i < s.length(); i++) {
        int curr = value(s[i]);
        int next = value(s[i + 1]);

        if (curr < next)
            total -= curr;
        else
            total += curr;
    }

    return total;
}

int main() {
    string roman;
    cout << "Enter a Roman numeral: ";
    cin >> roman;

    cout << "Integer value: " << romanToInt(roman) << endl;
    return 0;
}
