#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n; cin >> n;
    vector<int> v(n);
    for(int &i : v) cin >> i;

    vector<int> pref(n + 1, 0), srt(n + 1, 0);
    for(int i=0; i<n; i++) 
        pref[i + 1] = pref[i] + v[i];

    sort(v.begin(), v.end());
    for(int i=0; i<n; i++)
        srt[i + 1] = srt[i] + v[i];

    int m; cin >> m;
    while(m--) {
        int type, l, r;
        cin >> type >> l >> r;

        if(type == 1) 
            cout << pref[r] - pref[l - 1];
        else 
            cout << srt[r] - srt[l - 1];

        cout << '\n';
    }

    return 0;
}