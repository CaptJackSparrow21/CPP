/*
 * @lc app=leetcode id=1201 lang=cpp
 *
 * [1201] Ugly Number III
 */

// @lc code=start
class Solution {
public:
#define ll long long

    ll gcd(ll x, ll y) {
        return y == 0 ? x : gcd(y, x % y);
    }

    ll lcm(ll x, ll y) {
        return x / gcd(x, y) * y;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        ll aa = a, bb = b, cc = c;
        ll ab = lcm(aa, bb), ac = lcm(aa, cc), bc = lcm(bb, cc);
        ll abc = lcm(ab, cc);
        ll low = 1, high = 2000000000;

        while(low < high) {
            ll mid = low + (high - low) / 2;
            ll cnt = mid / aa + mid / bb + mid / cc
                    - mid / ab - mid / bc - mid / ac
                    + mid / abc;

            if(cnt >= n)
                high = mid;
            else 
                low = mid + 1;
        }
        return (int)low;
    }
};
// @lc code=end

