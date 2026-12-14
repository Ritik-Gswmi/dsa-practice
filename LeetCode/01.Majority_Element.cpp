/*
 * Algorithm: Boyer-Moore Voting Algorithm
 * Time Complexity: O(n) - Single pass through the array of size n
 * Space Complexity: O(1) - Only uses two integer variables
 */
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int element = 0;
        int count = 0;

        for (int i = 0; i < nums.size(); i++) {
            if (count == 0) {
                element = nums[i];
            }

            if (nums[i] == element) {
                count++;
            } else {
                count--;
            }
        }

        return element;
    }
};
