/*
 * Algorithm: One-Pass Greedy (Tracking Minimum Buy Price)
 * Time Complexity: O(n) - Single pass through the prices array of size n
 * Space Complexity: O(1) - Only uses two integer variables
 */
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minPrice = INT_MAX;
        int maxProfit = 0;

        for (int i = 0; i < prices.size(); i++) {
            if (prices[i] < minPrice) {
                minPrice = prices[i];
            } else {
                int currentProfit = prices[i] - minPrice;
                if (currentProfit > maxProfit) {
                    maxProfit = currentProfit;
                }
            }
        }

        return maxProfit;
    }
};
