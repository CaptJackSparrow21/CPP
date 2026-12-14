#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int n, x;
        cin >> n >> x;
        vector<int> a(n);
        for(int &i : a) cin >> i;
        int ans = -1, sum = 0;
        int left = 0;
        for(int right=0; right<n; right++) {
            sum += a[i];
            if(sum % x != 0) {
                ans = max(ans, right - left + 1);
                right++;
            }
            else {
                
            }
        }
    }

    return 0;
}