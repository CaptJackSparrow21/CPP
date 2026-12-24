#include<bits/stdc++.h>
using namespace std;
#define int long long

int mn_digit(int n) {
    int mn = LLONG_MAX;

    while(n > 0) {
        int temp = n % 10;
        if(temp < mn) 
            mn = temp;
        n /= 10;
    }
    return mn;
}

int mx_digit(int n) {
    int mx = LLONG_MIN;

    while(n > 0) {
        int temp = n % 10;
        if(temp > mx)
            mx = temp;
        n /= 10;
    }
    return mx;
}

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int a, k;
        cin >> a >> k;

        while(k > 1) {
            int mn = mn_digit(a);
            int mx = mx_digit(a);

            if(mn == 0)
                break;

            a += mn * mx;
            k--;
        }
        cout << a << '\n';
    }

    return 0;
}