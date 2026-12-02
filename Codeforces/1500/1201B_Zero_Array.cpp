#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n; cin >> n;
    vector<int> a(n);
    for(int &i : a) cin >> i;
    int sum = accumulate(a.begin(), a.end(), 0LL);
    int mx = *max_element(a.begin(), a.end());

    if(sum % 2 == 0 && 2 * mx <= sum)
        cout << "YES";
    else    
        cout << "NO";

    return 0;
}