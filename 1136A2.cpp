#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        if (n < 0) return 0;
        string s;
        for (int i = 0; i < n; i++) s += "+--";
        cout << s << endl;
        int k;
        cin >> k;
        if (k < 0) return 0;
        int b = 0;
        if (k) b = (k + 2) / 3;
        cout << n + b << endl;
    }
}