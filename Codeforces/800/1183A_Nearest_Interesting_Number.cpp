#include<bits/stdc++.h>
using namespace std;
#define int long long

bool check(int n) {
    int ans = 0;
    while(n > 0) {
        ans += n % 10;
        n /= 10;
    }

    if(ans % 4 == 0)
        return true;
    return false;
}

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n; cin >> n;

    while(!check(n))
        n++;
    
    cout << n;

    return 0;
}