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
        string s, r;
        cin >> s >> r;
        int sans = 0, rans = 0;
        for(char c : s) {
            if(c == '1')
                sans++;
            else 
                sans--;
        }

        for(char c : r) {
            if(c == '1')
                rans++;
            else 
                rans--;
        }

        cout << (sans == rans ? "YES\n" : "NO\n");
    }

    return 0;
}