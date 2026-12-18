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
        int freq[11] = {};

        for(int i=0; i<n; i++) {
            int x; cin >> x;
            freq[x]++;
        }

        int mx = 0, ans = -1, cnt = 0;

        for(int i=1; i<=10; i++) {
            if(freq[i] > mx) {
                mx = freq[i];
                ans = i;
                cnt = 1;
            }
            else if(freq[i] == mx)
                cnt++;
        }

        if(cnt > 1)
            cout << "CONFUSED\n";
        else 
            cout << ans << '\n';
    }

    return 0;
}