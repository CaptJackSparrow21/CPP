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
        for(int i=0; i<s.size(); i++) {
            if(i % 2 == 0)  
                s[i] = (s[i] == 'a' ? 'b' : 'a');
            else 
                s[i] = (s[i] == 'z' ? 'y' : 'z');
            
        }
        cout << s << '\n';
    }

    return 0;
}