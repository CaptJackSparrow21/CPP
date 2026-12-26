#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n, k;
    cin >> n >> k;
    vector<int> a(n), t(n);
    for(int &i : a) cin >> i;
    for(int &i : t) cin >> i;

    int total = 0;
    for(int i=0; i<n; i++) {
        if(t[i] == 1)
            total += a[i];
    }

    int window = 0;
    for(int i=0; i<k; i++) {
        if(t[i] == 0)
            window += a[i];
    }

    int extra = window;

    for(int i=k; i<n; i++) {
        if(t[i-k] == 0)
            window -= a[i-k];

        if(t[i] == 0)
            window += a[i];

        extra = max(extra, window);
    }

    cout << total + extra;

    return 0;
}