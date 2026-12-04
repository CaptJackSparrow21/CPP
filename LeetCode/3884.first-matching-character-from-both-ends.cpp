/*
 * @lc app=leetcode id=3884 lang=cpp
 *
 * [3884] First Matching Character From Both Ends
 */

// @lc code=start
class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size();
        for(int i=0; i<s.size(); i++) {
            if(s[i] == s[n - i - 1])
                return i;
        }
        return -1;
    }
};
// @lc code=end

