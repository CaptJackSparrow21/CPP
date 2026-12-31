#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve() {
    int n, x, y;
    cin >> n >> x >> y;
    
    int diff = y - x;

    int bestLast = LLONG_MAX;
    int bestStart = 0;
    int bestD = 0;

    for(int d=1; d<=diff; d++) {
        if(diff % d != 0)
            continue;

        int count = diff / d + 1;
        if(count > n)
            continue;

        int left = min((x - 1) / d, n - count);
        int start = x - left * d;
        int last = start + (n - 1) * d;

        if(last < bestLast) {
            bestLast = last;
            bestStart = start;
            bestD = d;
        }
    }

    for(int i=0; i<n; i++)
        cout << bestStart + i * bestD << ' ';

    cout << '\n';
}

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--)
        solve();

    return 0;
}