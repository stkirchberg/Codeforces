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

        int f = 1;
        int l = 0;

        for (int i = 1; i <= n / 2; i++) {
            int p = i % 2;
            int q = (n - i + 1) % 2;

            int u = a[l].second;
            int v = a[l + 1].second;

            if ((u == p && v == q) || (u == q && v == p)) {
                l += 2;
            } else {
                f = 0;
                break;
            }
        }

        if (f && (n % 2 != 0)) {
            int c = ((n + 1) / 2) % 2;
            if (a[l]. second != c) {
                f = 0;
            }
        }

        if (f) cout << "YES\n";
        else cout << "NO\n";
    }

    return 0;
}