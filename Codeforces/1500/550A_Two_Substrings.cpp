#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    string s; cin >> s;

    int posAB = s.find("AB");

    if(posAB != string::npos && s.find("BA", posAB + 2) != string::npos) {
        cout << "YES";
        return 0;
    }

    int posBA = s.find("BA");

    if(posBA != string::npos && s.find("AB", posBA + 2) != string::npos) {
        cout << "YES";
        return 0;
    }

    cout << "NO";

    return 0;
}