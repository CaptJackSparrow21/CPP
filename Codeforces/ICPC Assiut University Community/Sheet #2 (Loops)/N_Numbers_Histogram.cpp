#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    char c; int n;
    cin >> c >> n;

    for(int i=0; i<n; i++) {
        int x; cin >> x;
        for(int j=1; j<=x; j++)
            cout << c;
        cout << '\n';
    }

    return 0;
}