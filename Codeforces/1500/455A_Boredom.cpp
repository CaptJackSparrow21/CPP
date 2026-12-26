#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n; cin >> n;
    const int mxa = 100000;
    vector<int> freq(mxa + 1, 0);

    for(int i=0; i<n; i++) {
        int x; cin >> x;
        freq[x]++;
    }

    int prev2 = 0;
    int prev1 = freq[1];

    for(int i=2; i<=mxa; i++) {
        int curr = max(prev1, prev2 + i * freq[i]);
        prev2 = prev1;
        prev1 = curr;
    }

    cout << prev1;

    return 0;
}