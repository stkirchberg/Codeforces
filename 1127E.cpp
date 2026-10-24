#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n, q;
        cin >> n >> q;

        vector<vector<ll>> a(n + 1, vector<ll>(n + 1));
        vector<vector<ll>> b(n + 1, vector<ll>(n + 1));

        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= n; j++)
                cin >> a[i][j];

        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= n; j++)
                cin >> b[i][j];

        vector<vector<ll>> g(n + 2, vector<ll>(n + 2));

        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++) {
                ll d = b[i][j] - a[i][j];
                ll u = i > 1 ? b[i - 1][j] - a[i - 1][j] : 0;
                ll l = j > 1 ? b[i][j - 1] - a[i][j - 1] : 0;
                ll ul = (i > 1 && j > 1) ? b[i - 1][j - 1] - a[i - 1][j - 1] : 0;
                g[i][j] = d - u - l + ul;
            }
        }

        const int B = 32;
        int nb = (n + B - 1) / B;

        vector<bitset<1024>> rw(n + 1), bk(nb);

        auto reb = [&](int id) {
            bk[id].reset();
            int L = id * B + 1;
            int R = min(n, (id + 1) * B);
            for (int i = L; i <= R; i++)
                bk[id] |= rw[i];
        };

        for (int i = 2; i <= n; i++)
            for (int j = 2; j <= n; j++)
                if (g[i][j])
                    rw[i].set(j);

        for (int id = 0; id < nb; id++)
            reb(id);

        auto add = [&](int i, int j, ll v) {
            if (i < 2 || j < 2 || i > n || j > n)
                return;

            ll o = g[i][j];
            g[i][j] += v;

            if ((o != 0) == (g[i][j] != 0))
                return;

            if (g[i][j])
                rw[i].set(j);
            else
                rw[i].reset(j);

            reb((i - 1) / B);
        };

        while (q--) {
            char tp;
            cin >> tp;

            if (tp == 'U') {
                int r1, c1, r2, c2;
                ll x;
                cin >> r1 >> c1 >> r2 >> c2 >> x;

                add(r1, c1, -x);
                add(r1, c2 + 1, x);
                add(r2 + 1, c1, x);
                add(r2 + 1, c2 + 1, -x);
            } else {
                int r1, c1, r2, c2;
                cin >> r1 >> c1 >> r2 >> c2;

                bool ok = 1;

                if (r1 < r2 && c1 < c2) {
                    int L = r1 + 1, R = r2;
                    int cl = c1 + 1, cr = c2;

                    bitset<1024> m;
                    int i = L;

                    while (i <= R) {
                        int id = (i - 1) / B;
                        int bL = id * B + 1;
                        int bR = min(n, (id + 1) * B);

                        if (i == bL && bR <= R) {
                            m |= bk[id];
                            i = bR + 1;
                        } else {
                            m |= rw[i];
                            i++;
                        }
                    }

                    for (int j = cl; j <= cr; j++) {
                        if (m[j]) {
                            ok = 0;
                            break;
                        }
                    }
                }

                cout << (ok ? "YES\n" : "NO\n");
            }
        }
    }
}