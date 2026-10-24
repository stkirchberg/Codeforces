#include <bits/stdc++.h>
using namespace std;
#define ll long long

ll s[300005];
int b[300005];

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        int n, x;
        cin >> n >> x;

        vector<int> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        vector<int> d;
        for (int i = 1; i * i <= x; i++) {
            if (x % i == 0) {
                d.push_back(i);
                if (i * i != x) d.push_back(x / i);
            }
        }

        for (int k : d) {
            s[k] = 0;
            b[k] = 0;
        }

        for (int i = 0; i < n; i++) {
            for (int k : d) {
                if (a[i] % k == 0) {
                    s[k] += a[i];
                }
            }
        }

        queue<int> q;
        q.push(x);
        b[x] = 1;

        while (!q.empty()) {
            int u = q.front();
            q.pop();

            for (int i = 0; i < n; i++) {
                int g = __gcd(a[i], u);
                if (g > 1 && !b[g]) {
                    b[g] = 1;
                    q.push(g);
                }
            }
        }

        ll m = 0;
        for (int k : d) {
            if (k > 1 && b[k]) {
                m = max(m, s[k]);
            }
        }

        cout << m << "\n";
    }

    return 0;

}