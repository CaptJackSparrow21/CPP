#include<bits/stdc++.h>
using namespace std;
#define int long long

int findXOR(int n) {
    int rem = n % 4;

    if(rem == 0) return n;
    else if(rem == 1) return 1;
    else if(rem == 2) return n + 1;
    else if(rem == 3) return 0;
}

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int a, b;
        cin >> a >> b;

        int x = findXOR(a - 1);

        if(x == b)
            cout << a << '\n';
        else if((x ^ b) != a)
            cout << a + 1 << '\n';
        else 
            cout << a + 2 << '\n';
    }

    return 0;
}