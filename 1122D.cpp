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
        
        vector<ll> c(n);
        for(ll i = 0; i < n; i++) {
            ll a;
            cin >> a;
            c[i] = a - (i + 1); 
        }
        
        sort(all(c));
        c.erase(unique(all(c)), c.end());
        
        ll ans = 1;
        ll cur = 1;

        for(ll i = 1; i < c.size(); i++) {
            if(c[i] == c[i-1] + 1) {
                cur++;
            } else {
                ans = max(ans, cur);
                cur = 1;
            }
        }
        ans = max(ans, cur);
        
        cout << ans << "\n";
    }

    return 0;
}