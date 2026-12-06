#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int x1, y1, x2, y2;
    cin >> x1 >> y1 >> x2 >> y2;

    int dx = abs(x1 - x2);
    int dy = abs(y1 - y2);

    if(x1 == x2) {
        cout << x1 + dy << ' ' << y1 << ' '
             << x2 + dy << ' ' << y2;
    }
    else if(y1 == y2) {
        cout << x1 << ' ' << y1 + dx << ' '
             << x2 << ' ' << y2 + dx;
    }
    else if(dx == dy) {
        cout << x1 << ' ' << y2 << ' '
             << x2 << ' ' << y1;
    }
    else    
        cout << -1;

    return 0;
}