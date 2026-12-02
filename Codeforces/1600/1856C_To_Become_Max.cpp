#include<bits/stdc++.h>
using namespace std;
#define int long long

bool check(int x, vector<int> &a, int n, int k) {
    for(int i=0; i<n-1; i++) {
        int need = x, used = 0;

        for(int j=i; j<n; j++) {
            if(a[j] >= need)
                break;

            if(j == n - 1) {
                used = k + 1;
                break;
            }

            used += need - a[j];
            need--;

            if(used > k)
                break;
        }
        if(used <= k)
            return true;
    }
    return false;
}

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int n, k;
        cin >> n >> k;
        vector<int> a(n);
        for(int &i : a) cin >> i;

        int low = *max_element(a.begin(), a.end());
        int high = low + k;
        int ans = low;

        while(low <= high) {
            int mid = low + (high - low) / 2;

            if(check(mid, a, n, k)) {
                ans = mid;
                low = mid + 1;
            }
            else
                high = mid - 1;
        }

        cout << ans << '\n';
    }

    return 0;
}