#include <bits/stdc++.h>
using namespace std;
#define ll long long

ll a[500010], p[500010];

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int q;
    cin >> q;
    while (q--) {
        int n;
        ll l;
        cin >> n >> l;
        for (int i = 0; i < n; i++) cin >> a[i];
        sort(a, a + n);
        p[0] = 0;
        for (int i = 0; i < n; i++) p[i + 1] = p[i] + a[i];
        ll m = a[n - 1];
        ll s = 0, h = 1;
        while (h < 40000 && h * h <= l - 1) h++;
        s = h - 1;
        int i = 0;
        while (i < n && a[i] <= s) i++;
        ll z = p[n] - p[i] - s * (n - i);
        ll u = (l - 1) / (s + 1);
        int j = 0;
        for (ll t = 0; t <= u; t++) {
            while (j < n && a[j] <= t) j++;
            ll c = p[n] - p[j] - t * (n - j);
            ll x, y;
            if (t == 0) {
                y = m;
                x = l;
            } else {
                y = (l - 1) / t;
                x = (l - 1) / (t + 1) + 1;
            }
            ll b = y < m ? y : m;
            if (b >= x && b >= s + 1) {
                ll w = c + t - b;
                if (w < z) z = w;
            }
        }
        cout << z << "\n";
    }
}