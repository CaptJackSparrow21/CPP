#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int d, sumTime;
    cin >> d >> sumTime;
    vector<int> mn(d), mx(d), ans(d);

    int minSum = 0, maxSum = 0;

    for(int i=0; i<d; i++) {
        cin >> mn[i] >> mx[i];
        minSum += mn[i];
        maxSum += mx[i];

        ans[i] = mn[i];
    }

    if(sumTime < minSum || sumTime > maxSum) {
        cout << "NO\n";
        return 0;
    }

    int remTime = sumTime - minSum;

    for(int i=0; i<d; i++) {
        int extra = min(remTime, mx[i] - mn[i]);

        ans[i] += extra;
        remTime -= extra;
    }

    cout << "YES\n";
    for(int x : ans)
        cout << x << ' ';

    return 0;
}