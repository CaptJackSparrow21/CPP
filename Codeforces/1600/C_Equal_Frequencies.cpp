#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int n; string s; 
        cin >> n >> s;

        vector<int> cnt(26, 0), id(26);
        for(char c : s)
            cnt[c - 'a']++;

        iota(id.begin(), id.end(), 0);
        sort(id.begin(), id.end(), [&] (int a, int b) {
            return cnt[a] > cnt[b];
        });

        int maxSaved = 0, bestK = 1;

        for(int k=1; k<=min(26LL, n); k++) {
            if(n % k != 0)
                continue;

            int target = n / k;
            int saved = 0;

            for(int i=0; i<k; i++)
                saved += min(cnt[id[i]], target);

            if(saved > maxSaved) {
                maxSaved = saved;
                bestK = k;
            }
        }

        int target = n / bestK;
        vector<int> keep(26, 0);
        string need;

        for(int i=0; i<bestK; i++) {
            int c = id[i];
            keep[c] = min(cnt[c], target);
            need.append(target - keep[c], char('a' + c));
        }

        int ptr = 0;

        for(int i=0; i<n; i++) {
            int c = s[i] - 'a';

            if(keep[c] > 0)
                keep[c]--;
            else
                s[i] = need[ptr++];
        }

        cout << n - maxSaved << '\n';
        cout << s << '\n';
    }

    return 0;
}