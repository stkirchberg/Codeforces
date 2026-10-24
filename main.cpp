#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define all(x) (x).begin(), (x).end()

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll t;
    cin >> t;

    while (t--) {
        ll n;
        cin >> n;

        vector<ll> a(3);

        for (ll i = 0; i < 3; i++) {
            cin >> a[i];
        }

        ll h = *min_element(all(a));
        ll s = n - h;

        cout << s << "\n";
    }

    return 0;
}