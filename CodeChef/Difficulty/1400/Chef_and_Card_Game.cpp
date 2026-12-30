#include<bits/stdc++.h>
using namespace std;
#define int long long

int sum(int n) {
    int total = 0;

    while(n > 0) {
        total += n % 10;
        n /= 10;
    }

    return total;
}

void solve() {
    int n; cin >> n;
    int chef = 0, smith = 0;
    while(n--) {
        int a, b;
        cin >> a >> b;
        if(sum(a) > sum(b))
            chef++;
        else if(sum(a) < sum(b))
            smith++;
        else {
            chef++;
            smith++;
        }
    }

    if(chef > smith) 
        cout << 0 << ' ' << chef << '\n';
    else if(chef < smith)
        cout << 1 << ' ' << smith << '\n';
    else 
        cout << 2 << ' ' << chef << '\n';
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