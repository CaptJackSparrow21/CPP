/*
 * @lc app=leetcode id=3738 lang=cpp
 *
 * [3738] Longest Non-Decreasing Subarray After Replacing at Most One Element
 */

// @lc code=start
class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size(), ans = 1, prev = 0;
        int len = 0, cnt = 0, i = 0;

        while(i < n) {
            int j = i;

            while(j + 1 < n && nums[j] <= nums[j+1])
                j++;

            len = j - i + 1;
            ans = max(ans, min(n, len + 1));

            if(i > 0 && (prev == 1 || len == 1 ||
               nums[i-2] <= nums[i] || nums[i-1] <= nums[i+1])) {
                    ans = max(ans, prev + len);
            }
            prev = len;
            i = j + 1;
        }
        return ans;
    }
};
// @lc code=end

