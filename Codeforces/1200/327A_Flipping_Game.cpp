#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n; cin >> n;

    int ones = 0;
    int currSum = 0, maxSum = LLONG_MIN;

    for(int i=0; i<n; i++) {
        int x; cin >> x;

        if(x == 1) ones++;

        int gain = (x == 0 ? 1 : -1);

        currSum = max(gain ,currSum + gain);
        maxSum = max(maxSum, currSum);
    }

    cout << ones + maxSum;

    return 0;
}