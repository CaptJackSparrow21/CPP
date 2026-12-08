/*
 * @lc app=leetcode id=2256 lang=cpp
 *
 * [2256] Minimum Average Difference
 */

// @lc code=start
class Solution {
public:
#define ll long long
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        ll total = 0;
        for(int x : nums) total += x;
        ll left = 0, min_diff = LLONG_MAX;
        ll ans = 0;

        for(int i=0; i<n; i++) {
            left += nums[i];
            ll left_avg = left / (i + 1);
            ll right_avg = 0;
            if(i != n - 1)
                right_avg = (total - left) / (n - i - 1);
            ll diff = abs(left_avg - right_avg);
            if(diff < min_diff) {
                min_diff = diff;
                ans = i;
            }
        }
        return ans;
    }
};
// @lc code=end

