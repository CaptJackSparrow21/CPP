/*
 * @lc app=leetcode id=3561 lang=cpp
 *
 * [3561] Resulting String After Adjacent Removals
 */

// @lc code=start
class Solution {
public:
    string resultingString(string s) {
        string st;
        for(char c : s) {
            if(!st.empty()) {
                char t = st.back();
                int d = abs(t - c);
                if(d == 1 || d == 25) {
                    st.pop_back();
                    continue;
                }
            }
            st.push_back(c);
        }
        return st;
    }
};
// @lc code=end

