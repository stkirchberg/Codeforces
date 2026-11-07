#include <bits/stdc++.h>
using namespace std;

#define M 998244353

int a[200010];
int d[8][3], e[8][3];

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        for (int i = 0; i < n; i++) cin >> a[i];
        int u = 1, v = 0, w = 0;
        for (int i = 0; i < n; ) {
            int j = i;
            while (j + 1 < n && a[j + 1] - a[j] <= 3) j++;
            for (int x = 0; x < 8; x++)
                for (int k = 0; k < 3; k++)
                    d[x][k] = 0;
            d[0][0] = 1;
            int z = i;
            for (int p = a[i]; p <= a[j] + 3; p++) {
                for (int x = 0; x < 8; x++)
                    for (int k = 0; k < 3; k++)
                        e[x][k] = 0;
                int o = 0;
                if (z <= j && a[z] == p) o = 1;
                for (int x = 0; x < 8; x++) {
                    for (int k = 0; k < 3; k++) {
                        if (!d[x][k]) continue;
                        for (int b = 0; b <= o; b++) {
                            int c = k;
                            if (x & 1) {
                                int h = ((x >> 1) & 1) + ((x >> 2) & 1) + b;
                                if (h != 2) c++;
                            }
                            if (c >= 3) continue;
                            int y = (x >> 1) | (b << 2);
                            e[y][c] += d[x][k];
                            if (e[y][c] >= M) e[y][c] -= M;
                        }
                    }
                }
                if (o) z++;
                for (int x = 0; x < 8; x++)
                    for (int k = 0; k < 3; k++)
                        d[x][k] = e[x][k];
            }
            int q = 0, r = 0, s = 0;
            for (int x = 0; x < 8; x++) {
                q += d[x][0];
                if (q >= M) q -= M;
                r += d[x][1];
                if (r >= M) r -= M;
                s += d[x][2];
                if (s >= M) s -= M;
            }
            int f = (int)(1LL * u * q % M);
            int g = (int)((1LL * u * r + 1LL * v * q) % M);
            int m = (int)((1LL * u * s + 1LL * v * r + 1LL * w * q) % M);
            u = f;
            v = g;
            w = m;
            i = j + 1;
        }
        int z = (int)((1LL * u + v + w + M - 1) % M);
        cout << z << "\n";
    }
}