#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    cin >> s;
    int n = s.size() / 3;
    string s1 = s.substr(0, n);
    string s2 = s.substr(n, n);
    string s3 = s.substr(2 * n, n);

int len = min(s1.size(), s3.size());

while (len > 0 && s1.substr(0, len) != s3.substr(s3.size() - len, len)) {
    len--;
}

if (len == 0) {
    cout << "Just a legend" << endl;
    return 0;
}

string temp = s1.substr(0, len);
 if (s2.find(temp) != string::npos) cout << temp << endl;
 else cout << "Just a legend" << endl;

}