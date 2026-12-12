#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int n; string x;
        cin >> n >> x;
        string a(n, '0'), b(n, '0');

        bool ok = false;

        for(int i=0; i<n; i++) {
            if(ok)
                b[i] = x[i];
            else if(x[i] == '2')
                a[i] = b[i] = '1';
            else if(x[i] == '1') {
                a[i] = '1';
                ok = true;
            }
        }
        cout << a << '\n' << b << '\n';
    }

    return 0;
}