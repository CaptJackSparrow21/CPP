/*
 * @lc app=leetcode id=3732 lang=cpp
 *
 * [3732] Maximum Product of Three Elements After One Replacement
 */

// @lc code=start
class Solution {
#define ll long long
public:
    long long maxProduct(vector<int>& nums) {
        ll first = 0, second = 0;
        for(int x : nums) {
            ll v = abs((ll)x);
            if(v > first) {
                second = first;
                first = v;
            }
            else if(v > second)
                second = v;
        }
        return first * second * 100000LL;
    }
};
// @lc code=end

