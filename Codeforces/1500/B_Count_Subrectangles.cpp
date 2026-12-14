#include<bits/stdc++.h>
using namespace std;
#define int long long

vector<int> countOnes(vector<int> &v) {
    int n = v.size();

    //stores how many consecutive-one groups have each length
    vector<int> freq(n + 2, 0);
    vector<int> suffixCount(n+2, 0);
    vector<int> suffixSum(n+2, 0);
    vector<int> cnt(n + 1, 0);

    int len = 0;
    
    for(int i=0; i<n; i++) {
        if(v[i] == 1)
            len++;
        else {
            if(len > 0)
                freq[len]++;
            len = 0;
        }
    }

    if(len > 0)
        freq[len]++;

    for(int i=n; i>=1; i--) {
        suffixCount[i] = suffixCount[i + 1] + freq[i];
        suffixSum[i] = suffixSum[i+1] + 1LL * i * freq[i];
        cnt[i] = suffixSum[i] - 1LL * (i - 1) * suffixCount[i];
    }
    return cnt;
}

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n, m, k;
    cin >> n >> m >> k;
    vector<int> a(n), b(m);
    for(int &i : a) cin >> i;
    for(int &i : b) cin >> i;

    vector<int> A = countOnes(a);
    vector<int> B = countOnes(b);

    int ans = 0;
    for(int x=1; x<=n; x++) {
        if(k % x == 0) {
            int y = k / x;

            if(y <= m)
                ans += A[x] * B[y];
        }
    }

    cout << ans;

    return 0;
}