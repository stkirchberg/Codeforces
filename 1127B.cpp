#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        ll x, mx, mn, ans;
        cin >> x;
        mx = mn = ans = x;
        for (int i = 1; i < n; i++) {
            cin >> x;
            ans = max(ans, x + max(0LL, max(mx, -mn)));
            ll a = x + max(0LL, mx * 2);
            ll b = x + min(0LL, mn * 2);
            mx = a;
            mn = b;
        }
        cout << ans << '\n';
    }
}