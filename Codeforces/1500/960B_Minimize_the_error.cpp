#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n, k1, k2;
    cin >> n >> k1 >> k2;
    
    vector<int> a(n), b(n);
    priority_queue<int> pq;

    for(int &i : a) cin >> i;

    for(int i=0; i<n; i++) {
        cin >> b[i];
        pq.push(abs(a[i] - b[i]));
    }

    int k = k1 + k2;

    while(k--) {
        int x = pq.top();
        pq.pop();

        if(x > 0)
            x--;
        else 
            x++;

        pq.push(x);
    }

    int ans = 0;

    while(!pq.empty()) {
        int x = pq.top();
        pq.pop();

        ans += x * x;
    }

    cout << ans << '\n';

    return 0;
}