#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n; cin >> n;
    vector<int> a(n);
    for(int &i : a) cin >> i;

    vector<int> pref(n + 1, 0LL);
    for(int i=0; i<n; i++)
        pref[i + 1] = pref[i] + a[i];

    int m; cin >> m;
    for(int i=0; i<m; i++) {
        int x; cin >> x;
        cout << lower_bound(pref.begin(), pref.end(), x) - pref.begin() << '\n';
    }

    return 0;
}