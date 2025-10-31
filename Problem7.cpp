#include <iostream>
using namespace std;

int countAuthentic(const string& s) {
    int count[26] = {0};
    
    for (int i = 0; i < s.length(); i++) {
        if (s[i] >= 'A' && s[i] <= 'Z') {
            count[s[i] - 'A']++;
        }
    }

    int authentic = 0;
    for (int i = 0; i < 26; i++) {
        if (count[i] == 1) {
            authentic++;
        }
    }

    return authentic;
}

int main() {
    string s;
    cout << "Enter text: ";
    cin >> s;

    cout << "Number of authentic characters: " << countAuthentic(s) << endl;

    return 0;
}
