#include <iostream>
using namespace std;

int main() {
    string word;
    cout << "Enter a word: ";
    cin >> word;

    int upperCount = 0, lowerCount = 0;

    for (int i = 0; i < word.length(); i++) {
        if (word[i] >= 'A' && word[i] <= 'Z')
            upperCount++;
        else if (word[i] >= 'a' && word[i] <= 'z')
            lowerCount++;
    }

    if (upperCount > lowerCount) {
        for (int i = 0; i < word.length(); i++) {
            if (word[i] >= 'a' && word[i] <= 'z')
                word[i] = word[i] - 32;
        }
    } else {
        for (int i = 0; i < word.length(); i++) {
            if (word[i] >= 'A' && word[i] <= 'Z')
                word[i] = word[i] + 32; 
        }
    }

    cout << "Result: " << word << endl;
    return 0;
}
