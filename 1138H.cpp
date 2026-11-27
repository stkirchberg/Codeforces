#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;

    while (t--) {
        int n, m;
        cin >> n >> m;

        vector<vector<pair<int, int>>> w(n + 1);
        for (int i = 0; i < n - 1; i++) {
            int u, v;
            cin >> u >> v;
            w[u].push_back({v, i});
            w[v].push_back({u, i});
        }

        vector<vector<int>> o(n - 1);
        for (int i = 0; i < m; i++) {
            int e;
            cin >> e;
            e--;
            o[e].push_back(i + 1);
        }

        vector<int> f(n + 1, 0), r(n + 1, -1), b(n + 1, 0), z, q;
        vector<vector<int>> h(n + 1);
        q.push_back(1);

        while (!q.empty()) {
            int u = q.back();
            if (b[u]) {
                q.pop_back();
                z.push_back(u);
                continue;
            }
            b[u] = 1;
            for (auto [v, e] : w[u]) {
                if (v == f[u]) {
                    continue;
                }
                f[v] = u;
                r[v] = e;
                h[u].push_back(e);
                q.push_back(v);
            }
        }

        vector<vector<ll>> c(n - 1), g(n - 1), p(n - 1), s(n - 1);

        for (int u : z) {
            if (u == 1) {
                continue;
            }

            int e = r[u];
            int k = (int)o[e].size();
            g[e].assign(k, 0);
            c[e].assign(k, 0);
            if (k == 0) {
                continue;
            }

            vector<ll> d(k + 1, 0);
            for (int x : h[u]) {
                int y = (int)o[x].size();
                if (y == 0) {
                    continue;
                }
                int R = (int)(lower_bound(o[e].begin(), o[e].end(), o[x][0]) - o[e].begin());
                d[0] += g[x][0];
                d[R] -= g[x][0];
                for (int j = 0; j + 1 < y; j++) {
                    int L = (int)(lower_bound(o[e].begin(), o[e].end(), o[x][j]) - o[e].begin());
                    R = (int)(lower_bound(o[e].begin(), o[e].end(), o[x][j + 1]) - o[e].begin());
                    d[L] += g[x][j + 1];
                    d[R] -= g[x][j + 1];
                }
            }

            ll a = 0;
            for (int i = 0; i < k; i++) {
                a += d[i];
                g[e][i] = a + 1;
            }

            vector<pair<int, ll>> v;
            v.push_back({0, 1});
            for (int x : h[u]) {
                for (int j = 0; j < (int)o[x].size(); j++) {
                    if (c[x][j]) {
                        v.push_back({o[x][j], c[x][j]});
                    }
                }
            }
            sort(v.begin(), v.end());

            int j = 0;
            int L = 0;
            for (int i = 0; i < k; i++) {
                ll y = 0;
                while (j < (int)v.size() && v[j].first < o[e][i]) {
                    if (v[j].first >= L) {
                        y += v[j].second;
                    }
                    j++;
                }
                c[e][i] = y;
                L = o[e][i];
            }
        }

        for (int i = (int)z.size() - 1; i >= 0; i--) {
            int u = z[i];

            vector<array<int, 3>> a;
            for (int e : h[u]) {
                for (int j = 0; j < (int)o[e].size(); j++) {
                    a.push_back({o[e][j], e, j});
                }
            }
            sort(a.begin(), a.end());

            int k = (int)a.size();
            vector<int> y(k);
            for (int j = 0; j < k; j++) {
                y[j] = a[j][0];
            }

            vector<ll> d(k + 1, 0);
            for (int e : h[u]) {
                int l = (int)o[e].size();
                if (l == 0) {
                    continue;
                }
                int R = (int)(lower_bound(y.begin(), y.end(), o[e][0]) - y.begin());
                d[0] += g[e][0];
                d[R] -= g[e][0];
                for (int j = 0; j + 1 < l; j++) {
                    int L = (int)(lower_bound(y.begin(), y.end(), o[e][j]) - y.begin());
                    R = (int)(lower_bound(y.begin(), y.end(), o[e][j + 1]) - y.begin());
                    d[L] += g[e][j + 1];
                    d[R] -= g[e][j + 1];
                }
            }

            vector<ll> x(k, 0);
            ll v = 0;
            for (int j = 0; j < k; j++) {
                v += d[j];
                x[j] = v;
            }

            for (int e : h[u]) {
                p[e].assign(o[e].size(), 0);
                s[e].assign(o[e].size(), 0);
            }

            for (int j = 0; j < k; j++) {
                int e = a[j][1];
                int b = a[j][2];
                int f = a[j][0];
                ll n = 0;
                if (b + 1 < (int)o[e].size()) {
                    n = g[e][b + 1];
                }
                ll m = 0;
                if (u != 1) {
                    int q = r[u];
                    int l = (int)(upper_bound(o[q].begin(), o[q].end(), f) - o[q].begin());
                    if (l < (int)o[q].size()) {
                        m = p[q][l];
                    }
                }
                p[e][b] = 1 + x[j] - n + m;
            }

            vector<pair<int, ll>> w;
            w.push_back({0, 1});
            for (int e : h[u]) {
                for (int j = 0; j < (int)o[e].size(); j++) {
                    if (c[e][j]) {
                        w.push_back({o[e][j], c[e][j]});
                    }
                }
            }
            if (u != 1) {
                int q = r[u];
                for (int j = 0; j < (int)o[q].size(); j++) {
                    if (s[q][j]) {
                        w.push_back({o[q][j], s[q][j]});
                    }
                }
            }
            sort(w.begin(), w.end());

            vector<int> f;
            vector<ll> b, q;
            for (auto [j, k] : w) {
                if (!f.empty() && f.back() == j) {
                    b.back() += k;
                } else {
                    f.push_back(j);
                    b.push_back(k);
                }
            }
            q.assign(f.size() + 1, 0);
            for (int j = 0; j < (int)f.size(); j++) {
                q[j + 1] = q[j] + b[j];
            }

            for (int e : h[u]) {
                int l = 0;
                for (int j = 0; j < (int)o[e].size(); j++) {
                    int L = l;
                    int R = o[e][j];
                    int A = (int)(lower_bound(f.begin(), f.end(), L) - f.begin());
                    int B = (int)(lower_bound(f.begin(), f.end(), R) - f.begin());
                    ll n = q[B] - q[A];
                    ll m = (j == 0 ? 0 : c[e][j - 1]);
                    s[e][j] = n - m;
                    l = R;
                }
            }
        }

        vector<ll> a(m, 0);
        for (int e = 0; e < n - 1; e++) {
            int k = (int)o[e].size();
            for (int i = 0; i < k; i++) {
                ll x = (i + 1 < k ? g[e][i + 1] : 0);
                ll y = (i + 1 < k ? p[e][i + 1] : 0);
                a[o[e][i] - 1] = s[e][i] * (g[e][i] - x) + c[e][i] * (p[e][i] - y);
            }
        }

        for (int i = 0; i < m; i++) {
            cout << a[i] << (i + 1 == m ? '\n' : ' ');
        }
    }
}