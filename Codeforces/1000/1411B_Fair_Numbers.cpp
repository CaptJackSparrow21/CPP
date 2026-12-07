#include<bits/stdc++.h>
using namespace std;
#define int long long

bool check(int n) {
    int temp = n;

    while(temp > 0) {
        int digit = temp % 10;

        if(digit != 0 && n % digit != 0)
            return false;

        temp /= 10;
    }

    return true;
}

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int n; cin >> n;
        
        while(!check(n))
            n++;

        cout << n << '\n';
    }

    return 0;
}