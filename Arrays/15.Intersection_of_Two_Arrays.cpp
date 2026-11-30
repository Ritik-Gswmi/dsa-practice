// Find Intersection of Two Arrays
#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

int main() {
    int n, m;
    cout<<"Enter size of first array: ";
    cin >> n;

    vector<int> a(n);

    unordered_set<int> first;
    unordered_set<int> printed;

    cout << "Enter number of elements: ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        first.insert(a[i]);
    }

    cout<<"Enter size of second array: ";
    cin >> m;

    vector<int> b(m);

    cout << "Enter number of elements: ";
    for (int i = 0; i < m; i++) {
        cin >> b[i];

        if (first.find(b[i]) != first.end()) {
            if (printed.insert(b[i]).second) {
                cout << b[i] << " ";
            }
        }
    }

    if (printed.empty()) {
        cout << "No common elements";
    }

    return 0;
}