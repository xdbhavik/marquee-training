#include <bits/stdc++.h>
using namespace std;

int main() {
    int q;
    cin >> q;
    while (q--) {
        string s, t;
        cin >> s >> t;

        int same = 0;
        while (same < s.size() && same < t.size() && s[same] == t[same]) {
            same++;
        }
        int ans = s.size() + t.size() - same;
        if (same > 0) {
            ans++;
        }

        cout << ans << '\n';
    }
    return 0;
}