#include<bits/stdc++.h>
using namespace std;
#define int long long

int n;
vector<pair<int, int>> points;
vector<bool> vis;

void dfs(int u) {
    vis[u] = true;

    for(int v=0; v<n; v++) {
        if(vis[v])
            continue;

        if(points[u].first == points[v].first || 
           points[u].second == points[v].second)
                dfs(v);
    }
}

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin >> n;

    points.resize(n);
    vis.assign(n, false);

    for(int i=0; i<n; i++)  
        cin >> points[i].first >> points[i].second;

    int comp = 0;

    for(int i=0; i<n; i++) {
        if(!vis[i]) {
            comp++;
            dfs(i);
        }
    }

    cout << comp - 1;

    return 0;
}