#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        string s; cin >> s;
        int one = 0, zero = 0;
        for(char c : s) {
            if(c == '0') zero++;
            else one++;
        }

        if(min(zero, one) % 2)
            cout << "DA\n";
        else 
            cout << "NET\n";
    }

    return 0;
}