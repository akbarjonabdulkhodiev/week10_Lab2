#include <iostream>
using namespace std;

void reverseString(string& s) {
    int n = s.length();

    for (int i = 0; i < n / 2; i++) {
        char temp = s[i];
        s[i] = s[n - i - 1];
        s[n - i - 1] = temp;
    }
}

int main() {
    string text;

    cout << "Enter a string: ";
    getline(cin, text);

    reverseString(text);

    cout << "Reversed string: " << text << endl;

    return 0;
}
