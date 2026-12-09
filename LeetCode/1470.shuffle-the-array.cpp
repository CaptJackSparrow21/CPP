/*
 * @lc app=leetcode id=1470 lang=cpp
 *
 * [1470] Shuffle the Array
 */

// @lc code=start
class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int> ans;

        for(int i=0; i<n; i++) {
            ans.push_back(nums[i]);
            ans.push_back(nums[i+n]);
        }

        return ans;
        
        // int sz = nums.size();
        // vector<int> ans(sz), left, right;

        // for(int i=0; i<n; i++) 
        //     left.push_back(nums[i]);

        // for(int i=n; i<sz; i++)
        //     right.push_back(nums[i]);

        // for(int i=0; i<n; i++) {
        //     ans[2*i] = left[i];
        //     ans[2*i+1] = right[i];
        // }
        // return ans;
    }
};
// @lc code=end

