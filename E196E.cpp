#include <bits/stdc++.h>
using namespace std;

int b[5005], d[5005];
int p[5005], c[5005];

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n = 5000;
    b[0] = 1;
    p[0] = 1;
    for (int i = 1; i <= n; i++) {
        c[0] = 0;
        int u = 0;
        for (int k = 1; k <= i; k++) {
            c[k] = (p[k - 1] + 1LL * k * p[k]) % 998244353;
            u = (u + c[k]) % 998244353;
        }
        b[i] = u;
        for (int k = 0; k <= i; k++) p[k] = c[k];
    }
    d[0] = 1;
    for (int i = 1; i <= n; i++) {
        if (i >= 2) d[i] = d[i - 2];
        if (i >= 3) d[i] = (d[i] + d[i - 3]) % 998244353;
    }
    int t;
    cin >> t;
    while (t--) {
        int m;
        cin >> m;
        string s;
        cin >> s;
        int w = 1, x = 0, y = 0, z = 0;
        for (int i = 0; i < m;) {
            int j = i;
            while (j + 1 < m && s[j] != s[j + 1]) j++;
            int l = j - i + 1;
            if (l == 1) {
                if (s[i] == '0') x++;
                else y++;
            } else {
                z += l;
                w = 1LL * w * d[l] % 998244353;
            }
            i = j + 1;
        }
        w = 1LL * w * b[x] % 998244353 * b[y] % 998244353;
        cout << m + z << " " << w << "\n";
    }
}