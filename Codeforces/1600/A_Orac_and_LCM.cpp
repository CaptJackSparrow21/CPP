#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n; cin >> n;
    vector<int> a(n);
    int mx = 0;
    for(int &i : a) {
        cin >> i;
        mx = max(mx, i);
    }

    vector<int> spf(mx + 1);
    iota(spf.begin(), spf.end(), 0);

    for(int i=2; i*i<=mx; i++) {
        if(spf[i] == i) {
            for(int j=i*i; j<=mx; j+=i) {
                if(spf[j] == j)
                    spf[j] = i;
            }
        }
    }

    const int inf = 1e9;
    vector<int> cnt(mx+1, 0);
    vector<int> mn1(mx+1, inf), mn2(mx+1, inf);

    for(int x : a) {
        while(x > 1) {
            int p = spf[x], e = 0;
            while(x % p == 0) {
                x /= p;
                e++;
            }

            cnt[p]++;

            if(e < mn1[p]) {
                mn2[p] = mn1[p];
                mn1[p] = e;
            }
            else if(e < mn2[p])
                mn2[p] = e;
        }
    }

    int ans = 1;

    for(int p=2; p<=mx; p++) {
        int e = 0;

        if(cnt[p] == n-1)
            e = mn1[p];
        else if(cnt[p] == n)
            e = mn2[p];

        while(e--)
            ans *= p;
    }

    cout << ans;

    return 0;
}