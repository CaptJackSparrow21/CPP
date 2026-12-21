#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int n, k;
        cin >> n >> k;
        string s;
        for(int i=0; i<n; i++) {
            int x; cin >> x;
            if(x % k == 0)
                s += '1';
            else    
                s += '0';
        }
        cout << s << '\n';
    }

    return 0;
}