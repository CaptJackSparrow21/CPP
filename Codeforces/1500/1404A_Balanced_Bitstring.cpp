#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int n, k;
        cin >> n >> k;
        string s; cin >> s;

        bool ok = true;

        for(int i=k; i<n; i++) {
            int j = i % k;

            if(s[i] == '?')
                continue;

            if(s[j] == '?')
                s[j] = s[i];
            else if(s[j] != s[i]) {
                ok = false;
                break;
            }
        }

        int cnt0 = 0, cnt1 = 0;
        for(int i=0; i<k; i++) {
            if(s[i] == '0') cnt0++;
            else if(s[i] == '1') cnt1++;
        }

        if(!ok || cnt0 > k / 2 || cnt1 > k / 2)
            cout << "NO\n";
        else 
            cout << "YES\n";
    }

    return 0;
}