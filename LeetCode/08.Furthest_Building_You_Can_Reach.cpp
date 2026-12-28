/*
 * Algorithm: Greedy with Min-Heap (Priority Queue)
 * Time Complexity: O(n log n) — heap insertion/removal; tightly O(n log(L + 1)) where L is ladders
 * Space Complexity: O(n) — heap can store up to n climbs (tightly O(L + 1))
 */
class Solution {
public:
    int furthestBuilding(vector<int>& heights, int bricks, int ladders) {

        priority_queue<int, vector<int>, greater<int>> pq;

        int n = heights.size();

        for (int i = 0; i < n - 1; i++) {

            int diff = heights[i + 1] - heights[i];

            if (diff > 0) {

                pq.push(diff);

                if (pq.size() > ladders) {
                    bricks -= pq.top();
                    pq.pop();
                }

                if (bricks < 0) {
                    return i;
                }
            }
        }

        return n - 1;
    }
};
