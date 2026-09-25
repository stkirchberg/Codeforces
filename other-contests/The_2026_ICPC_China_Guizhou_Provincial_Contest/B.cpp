#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, q;
    if (!(cin >> n >> q)) return 0;

    vector<ll> a(n + 1);
    int pc = 0;

    for (int i = 1; i<= n; i++) {
        cin >> a[i];
        if (a[i] > 0) {
            pc++;
        }
    }

    ll ts = 0;

    for (int t = 0; t < q; t++) {
        int x;
        ll v;
        cin >> x >> v;

        ts++;

        if (x != 0) {
            ll ov = max(0LL, a[x] - (ts - 1));
            if (ov > 0) pc--;

            a[x] = v + ts;

            ll nv = max(0LL, a[x] - ts);
            if (nv > 0) pc++;
        }

        cout << pc << "\n";

    }

    for (int i = 1; i <= n; i++) {
        ll fv = max(0LL, a[i] - ts);
        cout << fv << (i == n ? "" : " ");
    }
    cout << "\n";

    return 0;
}