#include<bits/stdc++.h>
using namespace std;
#define int long long

int digit_sum(int n) {
    int ans = 0;

    while(n > 0) {
        ans += n % 10;
        n /= 10;
    }

    if(ans % 2) return 1;
    else return 0;
}

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int n; cin >> n;
        int temp = n + 1;
        int par1 = digit_sum(n);
        int par2 = digit_sum(temp);

        while(par1 == par2) {
            par2 = digit_sum(++temp);
        }  

        cout << temp << '\n';
    }

    return 0;
}