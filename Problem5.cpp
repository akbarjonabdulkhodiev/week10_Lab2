#include <iostream>
using namespace std;

int count(const string& s, char a) {
    int count = 0;

    for (int i = 0; i < s.length(); i++) {
        if (s[i] == a) {
            count++;
        }
    }

    return count;
}

int main() {
    string text;
    char ch;

    cout << "Enter a string: ";
    getline(cin, text);

    cout << "Enter a character to search: ";
    cin >> ch;

    int result = count(text, ch);

    cout << "The character '" << ch << "' appears " << result << " times." << endl;

    return 0;
}
