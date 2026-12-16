#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n; cin >> n;
    vector<int> a(n);
    int ones = 0;
    for(int &i : a) {
        cin >> i;
        if(i == 1) ones++;
    }

    if(ones > 0) {
        cout << n - ones << '\n';
        return 0;
    }

    int len = LLONG_MAX;

    for(int i=0; i<n; i++) {
        int g = 0;

        for(int j=i; j<n; j++) {
            g = gcd(g, a[j]);
            if(g == 1) {
                len = min(len, j - i + 1);
                break; 
            }
        }
    }

    if(len == LLONG_MAX)
        cout << -1;
    else    
        cout << n + len - 2;

    return 0;
}