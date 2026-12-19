/*
 * Algorithm: Math / Digit Grouping (Calculate digit block, exact number, and digit index)
 * Time Complexity: O(log n) - Loop runs once per digit length (proportional to log10(n))
 * Space Complexity: O(log n) - String conversion stores at most log10(n) digits
 */
class Solution {
public:
    int findNthDigit(int n) {
        long long digitLength = 1;
        long long count = 9;
        long long start = 1;

        // Find the group containing nth digit
        while (n > digitLength * count) {
            n -= digitLength * count;

            digitLength++;
            count *= 10;
            start *= 10;
        }

        // Find the actual number
        long long number = start + (n - 1) / digitLength;

        // Find the digit's position
        int index = (n - 1) % digitLength;

        string s = to_string(number);

        return s[index] - '0';
    }
};
