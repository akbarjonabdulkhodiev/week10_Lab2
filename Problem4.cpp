#include <iostream>
using namespace std;

bool isPalindrome(string& s) {
    for (int i = 0; i < s.length(); i++) {
        if (s[i] >= 'A' && s[i] <= 'Z') {
            s[i] = s[i] - 'A' + 'a';
        }
    }

    int start = 0;
    int end = s.length() - 1;

    while (start < end) {
        if (s[start] != s[end]) {
            return false;
        }
        start++;
        end--;
    }

    return true;
}

int main() {
    string s;

    cout << "Enter a word: ";
    cin >> s;

    if (isPalindrome(s)) {
        cout << "It is a palindrome!" << endl;
    } else {
        cout << "Not a palindrome." << endl;
    }

    return 0;
}
