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
        vector<int> a(n), b(n);
        for(int &i : a) cin >> i;
        for(int &i : b) cin >> i;

        bool fr = true, bk = true;
        for(int i=0; i<n; i++) {
            if(a[i] > b[i])
                fr = false;

            if(a[i] > b[n - i - 1])
                bk = false;
        }

        cout << (fr && bk ? "both" : fr ? "front" : bk ? "back" : "none") << '\n';
    }

    return 0;
}