#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int n; cin >> n;
        unordered_map<int, int> mp;
        for(int &i : a) {
            cin >> i;
            freq[i]++;
        }
        int maxx = *max_element(a.begin(), a.end());
        vector<int> freq(maxx+1, 0);

        int mx = -1;
        for(auto [idx, val] : mp) {
            if(val > mx) {
                mx = val;
                freq
            }
        }
    }

    return 0;
}