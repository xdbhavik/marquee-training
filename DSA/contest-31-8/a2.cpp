#include<bits/stdc++.h>
using namespace std;

int solve(string& s, string& t) {
    unordered_map<char, int> fr;
    for (char c: s) {
        fr[c]++;
    }
    for (char c: t) {
        fr[c]++;
    }
    int sc = 0;
    for (auto it: fr) {
        sc += it.second;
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