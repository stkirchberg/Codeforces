#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >>n)) return 0;

    vector<ll> x(n), t(n);
    for(int i= 0; i < n; ++i) cin >> x[i];
    for(int i =0; i < n; ++i) cin >> t[i];

    bool ok = true;
    for(int i = 0; i < n; ++i) {
        ll rg = 2LL * (x[n-1] - x[i]);
        ll lg = 2LL * (x[i] - x[0]);

        if (rg > t[i] || lg > t[i]) {
            ok = false;
            break;
        }
    }

    if (ok) cout << "Yes\n";
    else cout << "No\n";

    return 0;
}