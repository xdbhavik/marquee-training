#include<bits/stdc++.h>
using namespace std;

int solve(string& s, string& t) {
    int sc = s.length();
    bool flag = false;
    if (t.find(s) != string::npos) {
        flag = true;
    }
    int p = 0;
    if (flag) {
        for (int i = 0; i < t.length(); i ++) {
            if (t.substr(i, s.length()) == s) {
                i += t.substr(i, s.length()).length();
            }
            sc += 1;
        }
        sc += 1;
    } 
    else {
        sc += t.length();
    }
    return sc;
}

int main() {
    int q;
    cin >> q;
    for (int i = 0; i < q; i ++) {
        string s, t;
        cin >> s;
        cin >> t;

        cout << solve(s, t)<< endl;
    }
}