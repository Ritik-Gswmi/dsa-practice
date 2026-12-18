/*
 * Algorithm: Sliding Window (Find longest subarray with sum = totalSum - x)
 * Time Complexity: O(n) - Single pass to find total sum and single sliding window pass
 * Space Complexity: O(1) - Only uses a few integer variables
 */
class Solution {
public:
    int minOperations(vector<int>& nums, int x) {
        int n = nums.size();
        int totalSum = 0;

        // Calculate total sum
        for (int i = 0; i < n; i++) {
            totalSum += nums[i];
        }

        int target = totalSum - x;

        if (target < 0) return -1;

        if (target == 0) return n;

        int left = 0;
        int sum = 0;
        int maxLen = -1;

        // Sliding Window
        for (int right = 0; right < n; right++) {
            sum += nums[right];

            while (sum > target) {
                sum -= nums[left];
                left++;
            }

            if (sum == target) {
                maxLen = max(maxLen, right - left + 1);
            }
        }

        if (maxLen == -1) return -1;

        return n - maxLen;
    }
};