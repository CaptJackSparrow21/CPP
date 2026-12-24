#include<bits/stdc++.h>
using namespace std;
#define int long long

string get(string s, int k) {
    while(s.size() < k)
        s += s;

    s.resize(k);
    return s;
}

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n, k;
    cin >> n >> k;
    string s; cin >> s;

    string ans = get(s.substr(0, 1), k);

    for(int i=1; i<n; i++) {
        string pref = s.substr(0, i + 1);
        string temp = get(pref, k);
        ans = min(ans, temp);
    }

    cout << ans;

    return 0;
}