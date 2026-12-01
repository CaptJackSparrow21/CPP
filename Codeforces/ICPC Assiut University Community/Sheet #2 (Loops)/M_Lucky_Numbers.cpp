#include<bits/stdc++.h>
using namespace std;
#define int long long

bool solve(int n) {
    while(n > 0) {
        int temp = n % 10;
        if(temp != 4 && temp != 7)
            return false;
        n /= 10;
    }
    return true;
}

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int a, b;
    cin >> a >> b;

    int ans = 0;
    for(int i=a; i<=b; i++) {
        bool ok = solve(i);
        if(ok) {
            ans++;
            cout << i << ' ';
        }
    }

    if(ans == 0)
            cout << -1;

    return 0;
}