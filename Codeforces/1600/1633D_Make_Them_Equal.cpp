#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N = 1001;

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    vector<int> dist(N, N);
    dist[1] = 0;

    for(int i=1; i<N; i++) {
        for(int x=1; x<=i; x++) {
            int j = i + (i / x);

            if(j < N)
                dist[j] = min(dist[j], dist[i] + 1);
        }
    }

    int t; cin >> t;
    while(t--) {
        int n, k;
        cin >> n >> k;
        vector<int> b(n), c(n);
        for(int &i : b) cin >> i;
        for(int &i : c) cin >> i;

        int sum = 0;
        for(int i=0; i<n; i++)  
            sum += dist[b[i]];
        
        k = min(k, sum);

        vector<int> dp(k + 1, 0);

        for(int i=0; i<n; i++) {
            int w = dist[b[i]];

            for(int j=k-w; j>=0; j--)
                dp[j + w] = max(dp[j + w], dp[j] + c[i]);
        }

        cout << dp[k] << '\n';
    }

    return 0;
}