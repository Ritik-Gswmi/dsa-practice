/*
 * Algorithm: Two-Pointer Technique (using inward-moving pointers to track left and right maximum heights dynamically).
 * Time Complexity: O(n), where n is the number of elements in the height array, as each element is visited once.
 * Space Complexity: O(1), since only a constant amount of extra variables are used.
 */
class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();

        int left = 0;
        int right = n - 1;

        int leftMax = 0;
        int rightMax = 0;

        int water = 0;

        while (left < right) {

            if (height[left] < height[right]) {

                if (height[left] >= leftMax) {
                    leftMax = height[left];
                }
                else {
                    water += leftMax - height[left];
                }

                left++;
            }
            else {

                if (height[right] >= rightMax) {
                    rightMax = height[right];
                }
                else {
                    water += rightMax - height[right];
                }

                right--;
            }
        }

        return water;
    }
};
