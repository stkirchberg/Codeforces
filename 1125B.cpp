#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    ll t;
    if (cin >> t) {
        while (t--) {
            ll n;
            string s;
            cin >> n >> s;

            vector<ll> v, a;
            vector<bool> p(n + 1, 0);

            for (int i = 1; i <= n; i++) {
                char c = s[i - 1];
                if (c == '1') {
                    v.push_back(i);
                } else if (c == '2') {
                    if (!v.empty()) {
                        p[v.back()] = 1;
                        v.pop_back();
                    } else {
                        p[i] = 1;
                    }
                } else {
                    p[i] = 1;
                }
            }

            for (ll i = 1; i <= n; i++) {
                if (!p[i]) a.push_back(i);
            }

            cout << a.size() << "\n";
            for (ll i = 0; i < (ll)a.size(); i++) {
                cout << a[i] << (i + 1 == (ll)a.size() ? "" : " ");
            }
            cout << "\n";
        }
    }
    return 0;
}