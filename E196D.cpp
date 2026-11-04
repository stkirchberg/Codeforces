#include <bits/stdc++.h>
using namespace std;

vector<int> g[300005];
int f[300005], q[300005];

int c(int n, int k, int x) {
    for (int i = 1; i <= n; i++) f[i] = 0;
    f[x] = -1;
    int h = 0, t = 0;
    for (int v : g[x]) {
        f[v] = v;
        q[t++] = v;
    }
    while (h < t) {
        int u = q[h++];
        for (int v : g[u]) if (!f[v]) {
            f[v] = f[u];
            q[t++] = v;
        }
    }
    for (int i = 1; i <= n; i++) {
        int j = k - i;
        if (j > i && j <= n && f[i] != f[j]) return 1;
    }
    return 0;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        for (int i = 1; i <= n; i++) g[i].clear();
        for (int i = 1; i <= n; i++) {
            int a, b;
            cin >> a >> b;
            g[a].push_back(b);
            g[b].push_back(a);
        }
        if (n % 2 == 0) {
            cout << n + 1 << "\n";
            continue;
        }
        int z = n + 1;
        if (c(n, n, n)) z = n;
        else if (!c(n, n + 1, (n + 1) / 2) && c(n, n + 2, 1)) z = n + 2;
        cout << z << "\n";
    }
}