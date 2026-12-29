#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    
    int t; cin >> t;
    while(t--) {
        string s; cin >> s;
        int total = 0;
        for(char c : s) {
            if(isdigit(c))
                total += c - '0';
        }
        cout << total << '\n';
    }
    
    return 0;
    
}
