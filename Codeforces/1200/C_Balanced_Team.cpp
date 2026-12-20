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

    sort(a.begin(), a.end());

    int left = 0, ans = 0;
    for(int right=0; right<n; right++) {
        while(a[right] - a[left] > 5)
            left++;

        ans = max(ans, right - left + 1);
    }

    cout << ans << '\n';

    return 0;
}