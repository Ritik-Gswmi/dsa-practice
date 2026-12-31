/*
 * Algorithm: Sliding Window (Two Pointers) with Hash Set
 * Time Complexity: O(n) - Each character is visited at most twice (by right and left pointers)
 * Space Complexity: O(min(n, m)) - Stores unique characters in the current window (m = charset size)
 */
class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        unordered_set<char> st;

        int left = 0;
        int maxLen = 0;

        for (int right = 0; right < s.length(); right++) {

            while (st.find(s[right]) != st.end()) {
                st.erase(s[left]);
                left++;
            }

            st.insert(s[right]);

            maxLen = max(maxLen, right - left + 1);
        }

        return maxLen;
    }
};
