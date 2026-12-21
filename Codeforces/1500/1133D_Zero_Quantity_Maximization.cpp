#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n; cin >> n;
    vector<int> a(n), b(n);
    for(int &i : a) cin >> i;
    for(int &i : b) cin >> i;

    map<pair<int, int>, int> mp;
    int cnt0 = 0, ans = 0;

    for(int i=0; i<n; i++) {
        if(a[i] == 0) {
            if(b[i] == 0)
                cnt0++;
            continue;
        }

        int x = -b[i];
        int y = a[i];

        int g = gcd(abs(x), abs(y));

        x /= g;
        y /= g;

        if(y < 0) {
            x = -x;
            y = -y;
        }

        mp[{x, y}]++;
        ans = max(ans, mp[{x, y}]);
    }

    cout << ans + cnt0;

    return 0;
}