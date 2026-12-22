/*
 * @lc app=leetcode id=3545 lang=cpp
 *
 * [3545] Minimum Deletions for At Most K Distinct Characters
 */

// @lc code=start
class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> cnt(26);
        for(char c : s)
            cnt[c - 'a']++;

        sort(cnt.begin(), cnt.end());
        return accumulate(cnt.begin(), cnt.end() - k, 0);
    }
};
// @lc code=end

