#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    static int s[1000001];
    static ll r[1000001];
    mt19937_64 g(1337);

    for (int i = 2; i <= 1000000; i++) {
        if (!s[i]) {
            r[i] = g();
            for (int j = i; j <= 1000000; j += i) {
                if (!s[j]) s[j] = i;
            }
        }
    }

    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        int n;
        cin >> n;
        vector<ll> v(n);
        map<ll, int> m;

        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            ll h = 0;
            while (x > 1) {
                int p = s[x], c = 0;
                while (x % p == 0) {
                    c++;
                    x /= p;
                }
                if (c % 2) h ^= r[p];
            }
            v[i] = h;
            m[h]++;
        }

        ll u = 0, z = 0;
        for (int i = 0; i < n; i++) {
            u ^= v[i];
            z += m[u];
        }

        cout << z << "\n";
    }

    return 0;
}