// Merge Two Sorted Arrays
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, m;
    cout<<"Enter size of first sorted array: ";
    cin >> n;
    
    vector<int> a(n);
    
    cout << "Enter number of elements: ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    cout<<"Enter size of second sorted array: ";
    cin >> m;

    vector<int> b(m);

    cout << "Enter number of elements: ";
    for (int i = 0; i < m; i++) {
        cin >> b[i];
    }

    vector<int> result;

    int i = 0;
    int j = 0;

    while (i < n && j < m) {
        if (a[i] <= b[j]) {
            result.push_back(a[i]);
            i++;
        }
        else {
            result.push_back(b[j]);
            j++;
        }
    }

    while (i < n) {
        result.push_back(a[i]);
        i++;
    }

    while (j < m) {
        result.push_back(b[j]);
        j++;
    }

    for (int k = 0; k < result.size(); k++) {
        cout << result[k] << " ";
    }

    return 0;
}