#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    
    ll t, n, i, s, m;
    cin >> t;
    
    while (t--) {
        cin >> n;
        vector<ll> a(n), b(n), c(n), l(n);
        
        for (i = 0; i < n;) cin >> a[i++];
        for (i = 0; i < n;) cin >> b[i++];
        
        for (s = 0, i = 1; i < n; ++i) 
            c[i] = s += (a[i - 1] == b[i - 1] ? 2 : 1) + (b[i - 1] == a[i] ? 2 : 1);
            
        for (s = (a[n - 1] == b[n - 1] ? 2 : 1), l[n - 1] = s, i = n - 1; i--;) 
            l[i] = s += (a[i] == b[i + 1] ? 2 : 1) + (b[i] == a[i + 1] ? 2 : 1);
            
        for (m = 0, i = 0; i < n; ++i) 
            m = m > c[i] + l[i] ? m : c[i] + l[i];
            
        cout << m << "\n";
    }
}