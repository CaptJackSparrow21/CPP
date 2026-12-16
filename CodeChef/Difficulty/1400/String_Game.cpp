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
        string s; cin >> s;
        if(n % 2) {
            cout << "NO\n";
            continue;
        }

        unordered_map<char, int> mp;
        for(int i=0; i<s.size(); i++) {
            char c = s[i] - 'a';
            mp[c]++;
        }

        bool ok = true;
        for(auto [ch, fq] : mp) {
            if(fq % 2) {
                ok = false;
                break;
            }
        }

        cout << (ok ? "YES\n" : "NO\n");
    }

    return 0;
}