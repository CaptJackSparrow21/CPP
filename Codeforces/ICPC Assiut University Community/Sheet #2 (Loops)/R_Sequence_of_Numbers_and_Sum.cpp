#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n, m;
    while(cin >> n >> m) {
        if(n <= 0 || m <= 0)
            break;

        if(n > m)
            swap(n, m);

        int sum = 0;

        for(int i=n; i<=m; i++) {
            sum += i;
            cout << i << ' ';
        }

        cout << "sum =" << sum << '\n';
    }

    return 0;
}