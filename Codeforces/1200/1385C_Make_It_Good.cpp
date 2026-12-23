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
        vector<int> a(n);
        for(int &i : a) cin >> i;
        int i = n - 1;

        while(i > 0 && a[i - 1] >= a[i])
            i--;

        while(i > 0 && a[i - 1] <= a[i])
            i--;

        cout << i << '\n';
    }

    return 0;
}