#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n, m;
    cin >> n >> m;
    vector<int> a(n), b(m), ans(m);
    for(int &i : a) cin >> i;
    for(int &i : b) cin >> i;

    int g = 0;

    for(int i=1; i<n; i++)
        g = gcd(g, abs(a[i] - a[0]));

    for(int i=0; i<m; i++)
        cout << gcd(a[0] + b[i], g) << ' ';



    return 0;
}