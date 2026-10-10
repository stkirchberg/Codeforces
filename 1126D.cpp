#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        ll n, m, k;
        cin >> n >> m >> k;

        map<ll, ll> e;
        ll f = 0;

        for (int i = 0; i < n; i++) {
            ll l, r;
            cin >> l >> r;

            if (l <= m)
                f += min(r, m) - l + 1;

            ll a = max(1LL, l - m);
            ll b = r - m;

            if (a <= b) {
                e[a]++;
                e[b + 1]--;
            }

            e[l]--;
            e[r + 1]++;
        }

        ll s = (f == k ? 1 : -1);
        ll c = 1, d = 0;

        if (s == -1) {
            for (auto [x, y] : e) {
                if (x > c) {
                    ll q = x - c;
                    ll z = k - f;

                    if (d == 0) {
                        if (f == k)
                            s = c;
                    } else if (z % d == 0) {
                        ll p = z / d;

                        if (p >= 0 && p <= q)
                            s = c + p;
                    }

                    if (s != -1)
                        break;

                    f += d * q;
                    c = x;
                }

                d += y;
            }
        }

        cout << s << '\n';
    }

    return 0;
}