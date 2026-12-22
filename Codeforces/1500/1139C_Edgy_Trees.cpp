#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 1e9 + 7;
vector<int> parent, sz;

int find(int x) {
    if(parent[x] == x)
        return x;

    return parent[x] = find(parent[x]);
}

void unite(int a, int b) {
    a = find(a);
    b = find(b);

    if(a == b)
        return;

    if(sz[a] < sz[b])
        swap(a, b);

    parent[b] = a;
    sz[a] += sz[b];
}

int binpow(int a, int b) {
    int ans = 1;
    
    while(b > 0) {
        if(b & 1)
            ans = ans * a % mod;

        a = a * a % mod;
        b >>= 1;
    }
    return ans;
}

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n, k;
    cin >> n >> k;
    parent.resize(n + 1), sz.assign(n + 1, 1);

    for(int i=1; i<=n; i++)
        parent[i] = i;

    for(int i=0; i<n-1; i++) {
        int u, v, c;
        cin >> u >> v >> c;


        if(c == 0)
            unite(u, v);
    }

    int ans = binpow(n, k);

    for(int i=1; i<=n; i++) {
        if(find(i) == i)
            ans = (ans - binpow(sz[i], k) + mod) % mod;
    }

    cout << ans;


    return 0;
}