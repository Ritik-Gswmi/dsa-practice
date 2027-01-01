/*
 * Algorithm: Mathematical Equations (Sum and Sum of Squares)
 * Time Complexity: O(n) - Single pass through the array to compute actual sums
 * Space Complexity: O(1) - Uses only a fixed number of long long variables
 */
class Solution {
public:
    vector<int> findTwoElement(vector<int>& arr) {

        long long n = arr.size();

        long long sum = 0;
        long long squareSum = 0;

        for (int i = 0; i < n; i++) {
            sum += arr[i];
            squareSum += 1LL * arr[i] * arr[i];
        }

        long long expectedSum = n * (n + 1) / 2;

        long long expectedSquareSum =
            n * (n + 1) * (2 * n + 1) / 6;

        long long diff = sum - expectedSum;
        long long squareDiff = squareSum - expectedSquareSum;

        long long sumXY = squareDiff / diff;

        long long repeating = (diff + sumXY) / 2;
        long long missing = repeating - diff;

        // Cast back to int and return both numbers as a vector<int>
        return { (int)repeating, (int)missing };
    }
};
