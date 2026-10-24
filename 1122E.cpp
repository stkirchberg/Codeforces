#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()

const ll N = 200005;
vector<ll> p[N];

void init() {
    for (ll i = 2; i < N; i++) {
        if (p[i].empty()) {
            for (ll j = i; j < N; j += i) p[j].push_back(i);
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    init();

    ll t;
    cin >> t;

    while (t--) {
        ll n, k;
        cin >> n >> k;
        
        vector<ll> a(n);
        for (ll i = 0; i < n; i++) cin >> a[i];

        vector<ll> d(n + 1, 0);
        for (ll i = k + 1; i <= n; i++) {
            d[i] = 1e18;
            for (ll x : p[i]) {
                d[i] = min(d[i], 1 + x * d[i / x]);
            }
        }

        ll s = 0;
        for (ll i = 0; i < n; i++) s += d[a[i]];

        cout << s << "\n";
    }

    return 0;
}