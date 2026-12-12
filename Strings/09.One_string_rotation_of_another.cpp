// Check whether one string is a rotation of another
#include <iostream>
#include <string>
using namespace std;

int main() {
    string str1, str2;

    cin >> str1 >> str2;

    if (str1.length() != str2.length()) {
        cout << "Not Rotation";
        return 0;
    }

    string combined = str1 + str1;

    // string::npos ("no position") is returned by find() when str2 is not found
    if (combined.find(str2) != string::npos) {
        cout << "Rotation";
    } else {
        cout << "Not Rotation";
    }

    return 0;
}