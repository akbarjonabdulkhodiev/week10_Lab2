#include <iostream>
using namespace std;

void search(string& s, char& k) {
    for (int i = 0; i < s.length(); i++) {
        if (s[i] == k) {
            cout << "Found!";
            return;

        }
    }
    cout << "Not Found!";
}

int main () {
    string text;
    char a;

    cout << "Enter the text: "<< endl;
    getline(cin, text);
    cout << "Enter the character: " << endl;
    cin >> a;
    search(text, a);
    return 0;
}