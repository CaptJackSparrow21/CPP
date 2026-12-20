#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 1e9 + 7;

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    string s; cin >> s;
    int ans = 1, cnt = 0;
    for(char c : s) {
        if(c == 'a')
            cnt++;
        else if(c == 'b') {
            ans = (ans * (cnt + 1)) % mod;
            cnt = 0;
        }
    }

    ans = (ans * (cnt + 1)) % mod;
    cout << (ans - 1 + mod) % mod;

    return 0;
}