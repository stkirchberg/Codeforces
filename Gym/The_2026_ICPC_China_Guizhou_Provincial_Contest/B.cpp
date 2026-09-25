#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, q;
    if (!(cin >> n >> q)) return 0;

    vector<ll> a(n + 1);
    map<ll, int> cnt;
    int pc = 0;

    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        if (a[i] > 0) {
            pc++;
        }
        cnt[a[i]]++;
    }

    ll ts = 0;

    for (int t = 0; t < q; t++) {
        int x;
        ll v;
        cin >> x >> v;

        ts++;

        if (cnt.count(ts)) {
            pc -= cnt[ts];
        }

        if (x != 0) {
            ll ov = max(0LL, a[x] - ts); 
            ll nv = max(ov, v);

            if (ov == 0 && nv > 0) {
                pc++;
            }

            cnt[a[x]]--;
            a[x] = nv + ts;
            cnt[a[x]]++;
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