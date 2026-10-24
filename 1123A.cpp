#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t, n, r, i;
    char c;
    string s;

    cin >> t;
    while (t--) {
        cin >> n >> c >> s;
        r = 0;
        for (i = 0; i < n / 2; i++) {
            if (s[i] != s[n - 1 - i]) {
                r += 1 + (s[i] != c && s [n - 1 - i] != c);
            }
        }
        cout << r << "\n";
    }

    return 0;

}