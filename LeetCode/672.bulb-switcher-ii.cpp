/*
 * @lc app=leetcode id=672 lang=cpp
 *
 * [672] Bulb Switcher II
 */

// @lc code=start
class Solution {
public:
    int flipLights(int n, int presses) {
        int m = presses;
        if(m == 0 || n == 0) return 1;
        if(n == 1) return 2;
        if(n == 2)
            return m == 1 ? 3 : 4;
        if(m == 1) return 4;
        return m == 2 ? 7 : 8;
    }
};
// @lc code=end

