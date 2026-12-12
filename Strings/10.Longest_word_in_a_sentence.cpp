// Find the longest word in a sentence 
#include <iostream>
#include <string>
using namespace std;

int main() {
    string str;
    getline(cin, str);

    string word = "";
    string longest = "";

    for (int i = 0; i <= str.length(); i++) {
        // End the word at spaces or once i reaches the end of the string
        if (i < str.length() && str[i] != ' ') {
            word += str[i];
        } else {
            if (word.length() > longest.length()) {
                longest = word;
            }

            word = "";
        }
    }

    cout << longest;

    return 0;
}