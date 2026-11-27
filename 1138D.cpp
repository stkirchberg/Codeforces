#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<ll> x(n), y(n);
        for (int i = 0; i < n; i++) {
            cin >> x[i];
        }
        for (int i = 0; i < n; i++) {
            cin >> y[i];
        }

        ll a = 0, b = 0;
        for (int i = n - 1; i >= 0; i--) {
            ll c = max(x[i] - y[i] + a, b);
            ll d = min(y[i] - x[i] + b, a);
            a = c;
            b = d;
        }

        if (a > 0) {
            cout << "Sunny\n";
        } else if (a < 0) {
            cout << "Aubrey\n";
        } else {
            cout << "Draw\n";
        }
    }
}