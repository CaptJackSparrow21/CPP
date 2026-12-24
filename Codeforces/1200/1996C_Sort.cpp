#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int n, q;
        cin >> n >> q;
        string a, b;
        cin >> a >> b;

        vector<vector<int>> prefA(26, vector<int> (n + 1, 0));
        vector<vector<int>> prefB(26, vector<int> (n + 1, 0));

        for(int i=0; i<n; i++) {
            for(int j=0; j<26; j++) {
                prefA[j][i+1] = prefA[j][i];
                prefB[j][i+1] = prefB[j][i];
            }

            prefA[a[i] - 'a'][i+1]++;
            prefB[b[i] - 'a'][i+1]++;
        }

        while(q--) {
            int l, r;
            cin >> l >> r;

            int ans = 0;
            
            for(int j=0; j<26; j++) {
                int cntA = prefA[j][r] - prefA[j][l-1];
                int cntB = prefB[j][r] - prefB[j][l-1];

                if(cntA > cntB)
                    ans += cntA - cntB;
            }
            cout << ans << '\n';
        }
    }    

    return 0;
}