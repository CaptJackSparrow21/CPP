/*
 * @lc app=leetcode id=2086 lang=cpp
 *
 * [2086] Minimum Number of Food Buckets to Feed the Hamsters
 */

// @lc code=start
class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int count = 0, i = 0;
        while(i < n) {
            if(hamsters[i] == 'H') {
                if(i + 1 < n && hamsters[i + 1] == '.') {
                    count++;
                    i += 3;
                }
                else if(i > 0 && hamsters[i - 1] == '.') {
                    count++;
                    i++;
                }
                else 
                    return -1;
            }
            else 
                i++;
        }
        return count;
    }
};
// @lc code=end

