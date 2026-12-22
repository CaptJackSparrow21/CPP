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
        string s; cin >> s;
        int ans = 0;

        for(int i=1; i<n; i++)
            if(s[i-1] == '1' && s[i] == '0')
                ans++;

        cout << ans << '\n';
    }

    return 0;
}