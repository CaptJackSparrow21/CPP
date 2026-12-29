#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    string s; cin >> s;

    for(int x=0; x<=999; x+=8) {
        string t = to_string(x);
        int j = 0;
        for(int i=0; i<s.size() && j<t.size(); i++) {
            if(s[i] == t[j])
                j++;
        }

        if(j == t.size()) {
            cout << "YES\n";
            cout << t;
            return 0;
        }
    }

    cout << "NO";

    return 0;
}