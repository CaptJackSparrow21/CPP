#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n; cin >> n;
    int a = 0, b = 1;

    for(int i=1; i<=n; i++) {
        cout << a;

        if(i < n)
            cout << ' ';
        
        int c = a + b;
        a = b;
        b = c;
    }

    return 0;
}