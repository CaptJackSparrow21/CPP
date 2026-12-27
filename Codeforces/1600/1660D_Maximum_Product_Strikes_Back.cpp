
#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t;
    cin >> t;

    while(t--) {
        int n;
        cin >> n;

        vector<int> a(n);
        for(int &x : a)
            cin >> x;

        int best = 0;
        int ansL = n, ansR = 0;

        int l = 0;

        while(l < n) {

            if(a[l] == 0) {
                l++;
                continue;
            }

            int r = l;
            int neg = 0;
            int totalTwos = 0;

            int firstNeg = -1, lastNeg = -1;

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

            int curL = l;
            int curR = r - 1;
            int cnt = totalTwos;

            if(neg % 2 == 1) {

                int leftTwos = 0;
                int rightTwos = 0;

                for(int i = l; i < lastNeg; i++) {
                    if(abs(a[i]) == 2)
                        leftTwos++;
                }

                for(int i = firstNeg + 1; i < r; i++) {
                    if(abs(a[i]) == 2)
                        rightTwos++;
                }

                if(leftTwos >= rightTwos) {
                    curR = lastNeg - 1;
                    cnt = leftTwos;
                }
                else {
                    curL = firstNeg + 1;
                    cnt = rightTwos;
                }
            }

            if(cnt > best) {
                best = cnt;
                ansL = curL;
                ansR = n - curR - 1;
            }

            l = r;
        }

        cout << ansL << " " << ansR << '\n';
    }

    return 0;
}
