#include<bits/stdc++.h>
using namespace std;
#define int long long

int ask(int i, int j) {
    cout << "?" << i + 1 << " " << j + 1 << endl;
    int x; cin >> x;
    if(x == -1)
        exit(0);
    return x;
}

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n; cin >> n;
    vector<int> ans(n);
    int mx = 0;

    for(int i=1; i<n; i++) {
        int x = ask(mx, i);
        int y = ask()
    }

    return 0;
}