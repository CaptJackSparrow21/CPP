#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n, m;
    cin >> n >> m;
    vector<int> a(n);
    for(int &i : a) cin >> i;

    if(n > m) {
        cout << 0 << '\n';
        return 0;
    }

    int ans = 1;
    for(int i=0; i<n; i++) {
        for(int j=i+1; j<n; j++)
            ans = (ans * abs(a[i] - a[j])) % m;
    }

    cout << ans;

    return 0;
}