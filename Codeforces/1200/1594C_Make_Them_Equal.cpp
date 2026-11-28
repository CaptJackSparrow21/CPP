#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int n; char c;
        cin >> n >> c;
        string s; cin >> s;

        bool same = true;

        for(char ch : s) {
            if(ch != c) {
                same = false;
                break;
            }
        }

        if(same) {
            cout << 0 << '\n';
            continue;
        }

        int idx = -1;

        for(int i=n/2 + 1; i<=n; i++) {
            if(s[i-1] == c) {
                idx = i;
                break;
            }
        }

        if(idx != -1) {
            cout << 1 << '\n';
            cout << idx << '\n';
        }
        else {
            cout << 2 << '\n';
            cout << n << ' ' << n - 1 << '\n';
        }
    }

    return 0;
}