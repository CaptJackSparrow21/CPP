/*
 * @lc app=leetcode id=3842 lang=cpp
 *
 * [3842] Toggle Light Bulbs
 */

// @lc code=start
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int, int> mp;
        for(int i=0; i<bulbs.size(); i++)
            mp[bulbs[i]]++;

        vector<int> ans;
        for(auto [idx, val] : mp) {
            if(val % 2)
                ans.push_back(idx);
        }

        return ans;;
    }
};
// @lc code=end

