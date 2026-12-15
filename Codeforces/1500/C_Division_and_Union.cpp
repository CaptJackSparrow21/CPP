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
        vector<pair<pair<int, int>, int>> a(n);

        for(int i=0; i<n; i++) {
            cin >> a[i].first.first >> a[i].first.second;
            a[i].second = i;
        }

        sort(a.begin(), a.end(), [](auto &x, auto &y) {
            return x.first.second < y.first.second;
        });

        int mn = a[n-1].first.first;
        bool found = false;
        vector<int> ans(n, 2);
        for(int i=n-2; i>=0; i--) {
            if(a[i].first.second < mn) {
                for(int j=0; j<=i; j++)
                    ans[a[j].second] = 1;

                found = true;
                break;
            }
            mn = min(mn, a[i].first.first);
        }

        if(!found)
            cout << -1 << '\n';
        else {
            for(int x : ans)
                cout << x << ' ';
            cout << '\n';
        }
    }

    return 0;
}