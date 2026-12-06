// Find duplicate characters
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
        char ch = str[i];

        if (freq[(unsigned char)ch] > 1) {
            cout << ch << ": "
                 << freq[(unsigned char)ch] << endl;

            freq[(unsigned char)ch] = 0;
        }
    }

    return 0;
}