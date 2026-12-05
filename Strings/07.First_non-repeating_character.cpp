// Find first non-repeating character
#include <iostream>
#include <string>
using namespace std;

int main() {
    string str;
    cin >> str;

    int freq[256] = {0};

    for (int i = 0; i < str.length(); i++) {
        freq[(unsigned char)str[i]]++;
    }

    for (int i = 0; i < str.length(); i++) {
        if (freq[(unsigned char)str[i]] == 1) {
            cout << str[i];
            return 0;
        }
    }

    cout << "No non-repeating character";

    return 0;
}