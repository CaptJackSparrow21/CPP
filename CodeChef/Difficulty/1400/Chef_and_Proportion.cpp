#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int a, b, c, d;
    cin >> a >> b >> c >> d;

    if(a * b == c * d)
        cout << "Possible";
    else if(a * c == b * d)
        cout << "Possible";
    else if(a * d == b * c)
        cout << "Possible";
    else 
        cout << "Impossible";

    return 0;
}