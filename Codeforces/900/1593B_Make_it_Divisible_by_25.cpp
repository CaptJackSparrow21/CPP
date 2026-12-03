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

        int ans = LLONG_MAX;

        vector<string> endings = {"00", "25", "50", "75"};

        for(string e : endings) {
            int j = -1, i = -1;

            for(int k=s.size()-1; k>=0; k--) {
                if(j == -1 && s[k] == e[1])
                    j = k;
                else if(j != -1 && s[k] == e[0]) {
                    i = k;
                    break;
                }
            }

            if(i != -1)
                ans = min(ans, (int)s.size() - i - 2);
        }
        cout << ans << '\n';
    }

    return 0;
}