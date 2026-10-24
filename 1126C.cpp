#include <bits/stdc++.h>
using namespace std; 
#define ll long long

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        ll n;
        cin >> n;

        ll m = 1;
        while (m <= n) m <<= 1;

        ll k = 2 * m - 1;
        cout << k << '\n';

        for (ll i = 1; i <= k; i++) {
            ll x = i % m;
            ll y = (i - 1) % m;
            ll a = (x ^ (x >> 1)) ^ (y ^ (y >> 1));

            cout << a << (i == k ? '\n' : ' ');
        }
    }

    return 0;
}