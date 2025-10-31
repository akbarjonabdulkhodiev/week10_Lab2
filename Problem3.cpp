#include <iostream>
using namespace std;

bool isAnagram(string& s, string& t) {

    if (s.length() != t.length()) {
        return false;
    }
    int count[26] = {0};

    for (int i = 0; i < s.length(); i++) {
        count[s[i] - 'a']++;
        count[t[i] - 'a']--;
    }


    for (int i = 0; i < 26; i++) {
        if (count[i] != 0) {
            return false;
        }
    }

    return true;
}

int main() {
    string s, t;

    cout << "Enter first word: ";
    cin >> s;

    cout << "Enter second word: ";
    cin >> t;

    if (isAnagram(s, t)) {
        cout << "They are anagrams!" << endl;
    } else {
        cout << "Not anagrams." << endl;
    }

    return 0;
}
