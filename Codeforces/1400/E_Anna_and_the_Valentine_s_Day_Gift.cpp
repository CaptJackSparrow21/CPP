#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve() {
    int n, m;
    cin >> n >> m;
    vector<int> zeros;
    int total = 0;
    for(int i=0; i<n; i++) {
        string s; cin >> s;
        total += s.size();
        int cnt = 0;

        for(int j=s.size() - 1; j>=0; j--) {
            if(s[j] == '0')
                cnt++;
            else    
                break;  
        }
        zeros.push_back(cnt);
    }

    sort(zeros.rbegin(), zeros.rend());

    for(int i=0; i<n; i+=2)
        total -= zeros[i];

    cout << (total > m ? "Sasha" : "Anna") << '\n';
}

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--)
        solve();

    return 0;
}