#include<bits/stdc++.h>
using namespace std;
#define int long long

bool check(int x, vector<pair<int, int>> &a, int n) {
    int cnt = 0;

    for(int i=0; i<n; i++) {
        int ai = a[i].first;
        int bi = a[i].second;

        if(x - 1 - ai <= cnt && cnt <= bi)
            cnt++;
    }
    return cnt >= x;
}

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int n; cin >> n;
        vector<pair<int, int>> a(n);
        for(int i=0; i<n; i++)
            cin >> a[i].first >> a[i].second;

        int low = 0, high = n + 1;

        while(high - low > 1) {
            int mid = low + (high - low) / 2;
            if(check(mid, a, n))    
                low = mid;
            else 
                high = mid;
        }

        cout << low << '\n';
    }

    return 0;
}