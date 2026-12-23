#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n1, n2, n3;
    cin >> n1 >> n2 >> n3;

    unordered_map<int, int> mp;
    vector<int> ans;

    for(int i=0; i<n1; i++) {
        int x; cin >> x;
        mp[x]++;
    }

    for(int i=0; i<n2; i++) {
        int x; cin >> x;
        mp[x]++;
    }

    for(int i=0; i<n3; i++) {
        int x; cin >> x;
        mp[x]++;
    }

    for(auto [idx, freq] : mp) {
        if(freq >= 2)
            ans.push_back(idx);
    }

    sort(ans.begin(), ans.end());

    cout << ans.size() << '\n';
    for(int i : ans)
        cout << i << '\n';

    return 0;
}