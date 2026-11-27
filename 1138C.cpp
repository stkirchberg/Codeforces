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

        string s;
        cin >> s;

        int f = 0;
        for (int i = 0; i + 1 < n; i++) {
            if (s[i] == s[i + 1]) {
                f = 1;
                break;
            }
        }

        if (n % 2 == 0 && f == 1) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
}