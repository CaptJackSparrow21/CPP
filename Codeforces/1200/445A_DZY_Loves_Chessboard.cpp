#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n, m;
    cin >> n >> m;
    vector<string> a(n);
    for(auto &i : a) cin >> i;

    for(int i=0; i<n; i++) {
        for(int j=0; j<m; j++) {
            if(a[i][j] == '-')
                continue;
                
            if((i+j) % 2 == 0)
                a[i][j] = 'B';
            else 
                a[i][j] = 'W';
        }
    }

    for(auto row : a)
        cout << row << '\n';

    return 0;
}