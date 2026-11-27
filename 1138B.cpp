#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;

    while (t--) {
        int n, k;
        long long p;
        cin >> n >> k >> p;

        vector<long long> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        sort(a.begin(), a.end());

        vector<long long> b(n + 1);
        for (int i = 0; i < n; i++) {
            b[i + 1] = b[i] + a[i];
        }

        long long r = b[n];
        for (int m = 1; m * k <= n; m++) {
            long long c = m * 1ll * p + b[n] - b[m * k];
            if (c > r) {
                r = c;
            }
        }

        cout << r << '\n';
    }
}