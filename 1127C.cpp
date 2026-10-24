#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        int lo = 1, hi = n, m = n;
        while (lo <= hi) {
            int mid = (lo + hi) / 2;
            ll s = 0;
            for (int i = 1; i <= mid; i++) s += 1LL * i * (mid / i);
            if (s >= n) m = mid, hi = mid - 1;
            else lo = mid + 1;
        }
        cout << m << '\n';
        int r = n, id = 1;
        bool sp = 0;
        for (int i = m; i >= 1; i--) {
            int c = min(m / i, r / i);
            r -= c * i;
            while (c--) {
                for (int k = 0; k < i; k++) {
                    if (sp) cout << ' ';
                    sp = 1;
                    cout << id;
                }
                id++;
            }
        }
        cout << '\n';
    }
}