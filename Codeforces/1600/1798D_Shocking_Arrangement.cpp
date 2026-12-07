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
        vector<int> a(n), pos, neg;
        int mx = LLONG_MIN;

        for(int i=0; i<n; i++) {
            cin >> a[i];
            mx = max(mx, a[i]);
            if(a[i] >= 0)
                pos.push_back(a[i]);
            else 
                neg.push_back(a[i]);
        }

        if(mx == 0) {
            cout << "No\n";
            continue;
        }

        cout << "Yes\n";
        vector<int> ans;
        int prefix = 0;

        for(int i=0; i<n; i++) {
            if(prefix <= 0) {
                ans.push_back(pos.back());
                prefix += pos.back();
                pos.pop_back();
            }
            else {
                ans.push_back(neg.back());
                prefix += neg.back();
                neg.pop_back();
            }
        }

        for(int x : ans)
            cout << x << ' ';
        cout << '\n';
    }

    return 0;
}