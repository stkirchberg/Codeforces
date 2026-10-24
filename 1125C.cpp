#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    ll t;
    if (cin >> t) while (t--) {
        ll n;
        cin >> n;
        vector<ll> a(n), v(n - 4);
        map<ll, ll> c;
        for (ll i = 0; i < n; i++) cin >> a[i];
        for (int i = 0; i < n - 4; i++) {
            v[i] = a[i] + a[i + 2] - a[i + 4];
            c[v[i]]++;
        }

        ll r = 0;
        for (auto p : c) r += p.second * (p.second - 1) / 2;
        for (int i = 0; i < n - 6; i++) if (v[i] == v[i + 2]) r--;
        for (int i = 0; i < n - 8; i++) if (v[i] == v[i + 4]) r--;
        cout << r << "\n";
    }
}