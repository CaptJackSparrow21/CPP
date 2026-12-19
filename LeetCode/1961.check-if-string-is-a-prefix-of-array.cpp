/*
 * @lc app=leetcode id=1961 lang=cpp
 *
 * [1961] Check If String Is a Prefix of Array
 */

// @lc code=start
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0, n = s.size();
        for(const string &word : words) {
            for(char ch : word) {
                if(i < n && ch == s[i])
                    i++;
                else 
                    return false;
            }
            if(i == n)
                return true;
        }
        return false;
    }
};
// @lc code=end

