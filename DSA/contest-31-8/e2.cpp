#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

    int n = s.size();
    vector<int> pi(n);
    for (int i = 1; i < n; i++) {
        int j = pi[i - 1];

        while (j > 0 && s[i] != s[j])
            j = pi[j - 1];

        if (s[i] == s[j])
            j++;

        pi[i] = j;
    }

    int maxInside = 0;
    for (int i = 0; i < n - 1; i++) {
        maxInside = max(maxInside, pi[i]);
    }

    int len = pi[n - 1];

    while (len > 0) {
        if (len <= maxInside) {
            cout << s.substr(0, len) << '\n';
            return 0;
        }
        len = pi[len - 1];
    }

    cout << "Just a legend\n";
    return 0;
}