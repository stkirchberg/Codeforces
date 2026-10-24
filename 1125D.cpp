#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll t;
    if (!(cin >> t)) return 0;
    while (t--) {
        ll n;
        ll k;
        cin >> n >> k;
        vector<ll> s(n), m(n);
        for (ll i = 0; i < n; ++i) {
            ll a, b, c;
            cin >> a >> b >> c;
            s[i] = a + b + c;
            if (a == b && b == c) m[i] = -1;
            else if (a > b || a > c || b > c) m[i] = 0;
            else m[i] = min(b - a + 1, a < b ? c - b + 1 : (ll)2e18);
        }
        ll l = -4e9, r = 2e18, z = l;
        while (l <= r) {
            ll p = l + (r - l) / 2, u = 0;
            bool o = 1;
            for (ll i = 0; i < n; ++i) {
                if (s[i] < p) {
                    if (m[i] == -1) { o = 0; break; }
                    u += p - s[i] + 2 * m[i];
                    if (u > k) { o = 0; break; }
                }
            }
            if (o) { z = p; l = p + 1; }
            else r = p - 1;
        }
        cout << z << "\n";
    }
    return 0;
}