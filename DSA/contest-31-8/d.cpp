#include <bits/stdc++.h>
using namespace std;

int longest(const string& s, int k, char target) {
    int l = 0, changes = 0, ans = 0;

    for (int r = 0; r < (int)s.size(); r++) {
        if (s[r] != target) changes++;

        while (changes > k) {
            if (s[l] != target) changes--;
            l++;
        }

        ans = max(ans, r - l + 1);
    }

    return ans;
}

int main() {

    int n, k;
    string s;
    cin >> n >> k >> s;

    cout << max(longest(s, k, 'a'), longest(s, k, 'b')) << '\n';
}