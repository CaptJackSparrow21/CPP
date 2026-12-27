#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int n; cin >> n;
        vector<int> a(n);
        for(int &i : a) cin >> i;
        int best = 0, ansL = 0, ansR = 0;
        int l = 0;

        while(l < n) {
            if(a[l] == 0) {
                l++;
                continue;
            }

            int r = l;
            int neg = 0;
            int firstNeg = -1, lastNeg = -1;
            int totalTwos = 0;

            while(r < n && a[r] != 0) {
                if(a[r] < 0) {
                    neg++;

                    if(firstNeg == -1)
                        firstNeg = r;

                    lastNeg = r;
                }

                if(abs(a[r]) == 2)
                    totalTwos++;

                r++;
            }

            int curL = l, curR = r - 1;
            int cnt = totalTwos;

            if(neg % 2) {
                int leftTwos = 0, rightTwos = 0;

                for(int i=l; i<firstNeg; i++) {
                    if(abs(a[i]) == 2)
                        leftTwos++;
                }

                for(int i=lastNeg+1; i<r; i++) {
                    if(abs(a[i]) == 2)
                        rightTwos++;
                }

                if(leftTwos > rightTwos) {
                    curL = lastNeg + 1;
                    cnt = leftTwos;
                }
                else {
                    curR = firstNeg - 1;
                    cnt = rightTwos;
                }
            }

            if(cnt > best) {
                best = cnt;
                ansL = curL;
                ansR = curR;
            }

            l = r;
        }

        cout << ansL << ' ' << n - ansR - 1 << '\n';
    }

    return 0;
}