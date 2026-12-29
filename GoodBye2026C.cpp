#include <bits/stdc++.h>
using namespace std;

using vi = vector<int>;
using v2 = vector<vi>;

#define pb push_back

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, k;
        cin >> n >> k;

        vi a(n);

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        v2 g;
        vi c;

        g.pb(a);
        c.pb(0);

        for (int b = 19; b >= 0; b--) {
            v2 ng;
            vi nk;

            for (int i = 0; i < (int)g.size(); i++) {
                vi z;
                vi o;

                for (int x : g[i]) {
                    if ((x >> b) & 1) {
                        o.pb(x);
                    } else {
                        z.pb(x);
                    }
                }

                if ((int)z.size() >= k && (int)o.size() >= k) {
                    ng.pb(z);
                    nk.pb(c[i]);

                    ng.pb(o);
                    nk.pb(c[i]);
                } else if ((int)z.size() >= k) {
                    ng.pb(z);
                    nk.pb(c[i]);
                } else if ((int)o.size() >= k) {
                    ng.pb(o);
                    nk.pb(c[i]);
                } else {
                    ng.pb(g[i]);
                    nk.pb(c[i] + (1 << b));
                }
            }

            g = ng;
            c = nk;
        }

        int r = c[0];

        for (int x : c) {
            if (x < r) {
                r = x;
            }
        }

        cout << r << "\n";
    }
}