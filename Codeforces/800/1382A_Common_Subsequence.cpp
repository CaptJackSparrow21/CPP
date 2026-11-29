#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int n, m;
        cin >> n >> m;
        vector<int> a(n), b(m);
        for(int &i : a) cin >> i;
        for(int &i : b) cin >> i;
        
        unordered_set<int> st(b.begin(), b.end());

        bool ok = false;

        for(int x : a) {
            if(st.count(x)) {
                cout << "YES\n1 " << x << '\n';
                ok = true;
                break;
            }
        }

        if(!ok)
            cout << "NO\n";

    }

    return 0;
}