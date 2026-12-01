// Reverse an entire string (including spaces)
#include <iostream>
#include <string>
using namespace std;

int main() {
    string str;
    
    getline(cin, str);      // Reads the whole line until Enter is pressed 
    
    int n = str.length();
    for (int i = n - 1; i >= 0; i--) {
        cout << str[i];
    }
    
    return 0;
}
