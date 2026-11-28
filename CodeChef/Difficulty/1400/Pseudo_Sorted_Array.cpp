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
        vector<int> a(n), temp;
        for(int &i : a) cin >> i;
        temp = a;
        sort(temp.begin(), temp.end());
        for(int i=1; i<n; i++) {
            if(a[i] < a[i-1]) {
                swap(a[i], a[i-1]);
                break;
            }
        }

        cout << (a == temp ? "YES\n" : "NO\n");
    }

    return 0;
}