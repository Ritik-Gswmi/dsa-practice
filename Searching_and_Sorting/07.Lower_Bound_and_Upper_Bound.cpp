// Find Lower Bound and Upper Bound
#include <iostream>
using namespace std;

int main() {
    int n, target;
    cin >> n;

    int arr[n];

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cin >> target;

    int lower = n;
    int upper = n;

    // Find Lower Bound
    int low = 0;
    int high = n - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (arr[mid] >= target) {
            lower = mid;
            high = mid - 1;
        }
        else {
            low = mid + 1;
        }
    }

    // Find Upper Bound
    low = 0;
    high = n - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (arr[mid] > target) {
            upper = mid;
            high = mid - 1;
        }
        else {
            low = mid + 1;
        }
    }

    cout << "Lower bound: " << lower << endl;
    cout << "Upper bound: " << upper << endl;

    return 0;
}