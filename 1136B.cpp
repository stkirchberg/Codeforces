#include <bits/stdc++.h>
using namespace std;

long long a[100005], p[100005], c[100005];

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
            p[i] = p[i - 1] + a[i];
        }
        long long s = p[n];
        for (int i = 2; i < n; i++) c[i] = max(p[i], s - p[i - 1]);
        long long l = 0, r = s;
        while (l < r) {
            long long m = (l + r) >> 1;
            long long u = 0;
            for (int i = 2; i < n; i++) if (c[i] <= m) u += a[i];
            if (s - u <= m) r = m;
            else l = m + 1;
        }
        cout << l << "\n";
    }
}