#include<bits/stdc++.h>
using namespace std;

int whichPile(vector<int>& ranges, int x) {
    int l = 0, r = ranges.size()-1;
    while (l < r) {
        int mid = l + (r-l)/2;
        if (x <= ranges[mid]) {
            r = mid;
        } else {
            l = mid + 1;
        }
    }
    return r;
}

int main() {
    int n; 
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i ++) {
        cin >> a[i];
    }

    int m; 
    cin >> m;
    vector<int> q(m);
    for (int i = 0; i < m; i ++) {
        cin >> q[i];
    }

    vector<int> ranges; 
    int sum = 0;
    for (int i = 0; i < n; i ++) {
        sum += a[i];
        ranges.push_back(sum);
    }


    for (int x: q) {
        cout << whichPile(ranges, x)+1 << endl;
    }
}