#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n; cin >> n;
    vector<pair<string, int>> rounds(n);
    unordered_map<string, int> score;

    for(int i=0; i<n; i++) {
        string name; int points;
        cin >> name >> points;

        rounds[i] = {name, points};
        score[name] += points;
    }

    int mx = LLONG_MIN;

    for(auto &[name, points] : score)
        mx = max(mx, points);

    unordered_map<string, int> current;

    for(auto &[name, points] : rounds) {
        current[name] += points;

        if(score[name] == mx && current[name] >= mx) {
            cout << name;
            return 0;
        }
    }

    return 0;
}