#include <iostream>
using namespace std;

void countVowelsAndConsonants(const string& s, int& vowels, int& consonants) {
    vowels = consonants = 0;

    for (int i = 0; i < s.length(); i++) {
        char ch = s[i];
        if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) { // only letters
            if (ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U' ||
                ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
                vowels++;
            else
                consonants++;
        }
    }
}

int main() {
    string s;
    cout << "Enter a string: ";
    getline(cin, s);

    int vowels, consonants;
    countVowelsAndConsonants(s, vowels, consonants);

    cout << "Vowels: " << vowels << endl;
    cout << "Consonants: " << consonants << endl;

    return 0;
}
