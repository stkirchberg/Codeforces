#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        int n;
        cin >> n;

        vector<pair<int, int>> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i].first;
            a[i].second = (i + 1) % 2;
        }

        sort(a.begin(), a.end());

        bool s[2] = {false, true};

        for (int i = 1; i <= n; i++) {
            bool w[2] = {false, false};
            int p = a[i - 1].second;

            for (int l = 0; l < 2; l++) {
                if (!s[l]) continue;

                int r = (l + n - i) % 2;

                if (p == l) {
                    w[(l + 1) % 2] = true;
                }

                if (p == r) {
                    w[l] = true;
                }
            }
            s[0] = w[0];
            s[1] = w[1];
        }

        if (s[0] || s[1]) cout << "YES\n";
        else cout << "NO\n";
    }

    return 0;
}