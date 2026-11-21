
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;

    vector<pair<int,int>> a(t);
    int m = 0, n = 0;

    for (int i = 0; i < t; i++) {
        cin >> a[i].first >> a[i].second;
        if (a[i].first <= a[i].second) {
            n = max(n, a[i].first);
            m = max(m, a[i].second);
        }
    }

    if (n == 0) {
        for (int i = 0; i < t; i++) cout << 0 << '\n';
        return 0;
    }

    vector<vector<pair<int,int>>> q(m + 1);
    for (int i = 0; i < t; i++)
        if (a[i].first <= a[i].second)
            q[a[i].second].push_back({a[i].first, i});

    vector<int> s(m + 1);
    for (int i = 2; i <= m; i++) {
        if (!s[i]) {
            s[i] = i;
            if ((ll)i * i <= m) {
                for (int j = i * i; j <= m; j += i)
                    if (!s[j]) s[j] = i;
            }
        }
    }
    s[1] = 1;

    vector<int> u(m + 1, 1);
    for (int i = 2; (ll)i * i <= m; i++)
        for (int j = i * i; j <= m; j += i * i)
            u[j] = 0;

    vector<int> o(m + 1, -1), l(m + 1);
    int z = 0;

    for (int i = 1; i <= m / 2; i++) if (u[i]) {
        int y = (m / i - 1) * i;
        l[i] = (min(n, y) + 63) / 64;
        o[i] = z;
        z += l[i];
    }

    vector<uint64_t> b(z);

    int w = (n + 63) / 64;
    vector<uint64_t> c(w), d(w), e(w);
    vector<int> f;
    vector<int> r(t);

    for (int i = 1; i <= m; i++) {
        f.clear();
        f.push_back(1);

        int y = i;
        while (y > 1) {
            int p = s[y];
            while (y % p == 0) y /= p;

            int h = (int)f.size();
            for (int j = 0; j < h; j++)
                f.push_back(f[j] * p);
        }

        int v = (min(n - 1, i - 1) + 63) / 64;
        fill(c.begin(), c.begin() + v, 0);

        for (int x : f) if (o[x] != -1) {
            int h = min(v, l[x]);
            int k = o[x];

            for (int j = 0; j < h; j++)
                c[j] ^= b[k + j];
        }

        int h = (min(n, i) + 63) / 64;
        fill(d.begin(), d.begin() + h, 0);

        d[0] = 1;

        for (int j = 0; j < v; j++) {
            d[j] ^= c[j] << 1;
            if (j + 1 < h)
                d[j + 1] ^= c[j] >> 63;
        }

        for (int j = 0; j < h; j++)
            e[j] ^= d[j];

        for (auto [x, y] : q[i])
            r[y] = (e[(x - 1) / 64] >> ((x - 1) % 64)) & 1;

        for (int x : f) if (o[x] != -1 && x <= m - i) {
            int h2 = min(h, l[x]);
            int k = o[x];

            for (int j = 0; j < h2; j++)
                b[k + j] ^= d[j];
        }
    }

    for (int x : r) cout << x << '\n';

    return 0;
}
