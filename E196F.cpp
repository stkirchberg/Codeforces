#include <bits/stdc++.h>
using namespace std;

const int N = 300010;
int f[N], g[N], l[N], r[N], b[N], p[N], q[N];

int F(int x) {
    int y = x;
    while (f[y] != y) y = f[y];
    while (f[x] != x) {
        int z = f[x];
        f[x] = y;
        x = z;
    }
    return y;
}

void A(int x, int n) {
    for (; x <= n; x += x & -x) b[x]++;
}

int Q(int x) {
    int s = 0;
    for (; x; x -= x & -x) s += b[x];
    return s;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        for (int i = 2; i <= n; i++) cin >> l[i] >> r[i];
        for (int i = 1; i <= n + 1; i++) f[i] = i, g[i] = n + 1;
        for (int i = 1; i <= n; i++) b[i] = 0;
        for (int i = 2; i <= n; i++) {
            for (int u = F(l[i]); u <= r[i];) {
                g[u] = i;
                int v = F(u + 1);
                f[u] = v;
                u = v;
            }
        }
        for (int i = 1; i <= n - 1; i++) p[i] = i + 1, q[i] = i;
        sort(p + 1, p + n, [&](int a, int c) { return r[a] > r[c]; });
        sort(q + 1, q + n, [&](int a, int c) { return g[a] > g[c]; });
        int j = 1;
        long long s = 0;
        for (int i = 1; i <= n - 1; i++) {
            int v = p[i];
            while (j <= n - 1 && g[q[j]] > r[v]) {
                A(q[j], n);
                j++;
            }
            s += Q(r[v]) - Q(l[v] - 1);
        }
        cout << s << "\n";
    }
}