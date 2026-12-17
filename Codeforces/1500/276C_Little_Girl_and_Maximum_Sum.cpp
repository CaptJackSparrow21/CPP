#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n, q;
    cin >> n >> q;
    vector<int> a(n), diff(n + 1, 0);
    for(int &i : a) cin >> i;
    while(q--) {
        int l, r;
        cin >> l >> r;
        l--; r--;
        diff[l]++;
        diff[r+1]--;
    }

    vector<int> freq(n);
    int sum = 0;
    for(int i=0; i<n; i++) {
        sum += diff[i];
        freq[i] = sum;
    }

    sort(a.begin(), a.end());
    sort(freq.begin(), freq.end());

    int ans = 0;
    for(int i=0; i<n; i++)
        ans += a[i] * freq[i];

    cout << ans << '\n';

    return 0;
}