#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n; cin >> n;
    vector<pair<int, int>> a(n);

    for(int i=0; i<n; i++)
        cin >> a[i].first >> a[i].second;

    sort(a.begin(), a.end());
    
    int tv1 = -1, tv2 = -1;

    for(auto [l, r] : a) {
        if(tv1 < l)
            tv1 = r;   
        else if(tv2 < l)    
            tv2 = r;
        else {
            cout << "NO\n";
            return 0;
        }
    }

    cout << "YES\n";

    return 0;
}