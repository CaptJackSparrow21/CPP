#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        string s; cin >> s;
        int pos; cin >> pos;

        int n = s.size();
        int k = 0;
        int len = n;

        while(pos > len) {
            pos -= len;
            len--;
            k++;
        }

        string st;

        for(char c : s) {
            while(!st.empty() && k > 0 && st.back() > c) {
                st.pop_back();
                k--;
            }
            st.push_back(c);
        }

        while(k > 0) {
            st.pop_back();
            k--;
        }

        cout << st[pos - 1];
    }

    return 0;
}