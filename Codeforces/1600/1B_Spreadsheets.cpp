#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n; cin >> n;
    while(n--) {
        string s; cin >> s;

        bool rc = (s[0] == 'R' && isdigit(s[1]) && 
                    s.find('C') != string::npos);

        if(rc) {
            int pos = s.find('C');
            int row = stoi(s.substr(1, pos - 1));
            int col = stoi(s.substr(pos+1));

            string ans;

            while(col > 0) {
                col--;
                int rem = col % 26;
                ans += char('A' + rem);
                col /= 26;
            }

            reverse(ans.begin(), ans.end());
            cout << ans << row << '\n';
        }
        else {
            int i = 0, col = 0;

            while(i<s.size() && isalpha(s[i])) {
                col = col * 26 + (s[i] - 'A' + 1);
                i++;
            }

            string row = s.substr(i);

            cout << 'R' << row << 'C' << col << '\n';
        }
    }

    return 0;
}