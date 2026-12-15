/**
 * Algorithm: Kadane's Algorithm (Dynamic Programming / Greedy approach)
 * 
 * Idea: At each element, decide whether to start a new subarray at the current 
 * element or extend the existing subarray by adding the current element to it.
 * 
 * Time Complexity: O(N) - We traverse the array of size N exactly once.
 * Space Complexity: O(1) - Only two integer variables are used regardless of input size.
 */
class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int currentSum = nums[0];
        int maxSum = nums[0];
        
        for (int i = 1; i < nums.size(); i++) {
            currentSum = max(nums[i], currentSum + nums[i]);
            maxSum = max(maxSum, currentSum);
        }
        
        return maxSum;
    }
};
