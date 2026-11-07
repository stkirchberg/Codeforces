#include <bits/stdc++.h>
using namespace std;

#define N 300005

int n, a[N], d[N];

bool f(int x) {
    int b[3], c = 0;
    for (int i = 0; i < n - 1; i++) {
        if (d[i] > x) {
            if (c == 2) return false;
            b[c++] = i;
        }
    }
    if (!c) return true;
    if (c == 2) {
        int p = b[0], q = b[1];
        for (int i = p + 1; i < q; i++) {
            if (d[i] * 2 > x) return false;
        }
        if (abs(a[p] - 2 * a[q]) > x) return false;
        if (abs(2 * a[p + 1] - a[q + 1]) > x) return false;
        return true;
    }
    int p = b[0], r = n - 1;
    for (int i = p + 1; i < n - 1; i++) {
        if (d[i] * 2 > x) {
            r = i;
            break;
        }
    }
    for (int i = p + 1; i <= r; i++) {
        if (abs(a[p] - 2 * a[i]) > x) continue;
        if (i < n - 1 && abs(2 * a[p + 1] - a[i + 1]) > x) continue;
        return true;
    }
    int l = 0;
    for (int i = p - 1; i >= 0; i--) {
        if (d[i] * 2 > x) {
            l = i + 1;
            break;
        }
    }
    for (int i = l; i <= p; i++) {
        if (abs(2 * a[i] - a[p + 1]) > x) continue;
        if (i && abs(a[i - 1] - 2 * a[p]) > x) continue;
        return true;
    }
    return false;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--) {
        cin >> n;
        for (int i = 0; i < n; i++) cin >> a[i];
        int g = 0;
        for (int i = 0; i < n - 1; i++) {
            d[i] = abs(a[i] - a[i + 1]);
            g = max(g, d[i]);
        }
        int l = 0, r = g;
        while (l < r) {
            int m = (l + r) / 2;
            if (f(m)) r = m;
            else l = m + 1;
        }
        cout << l << "\n";
    }
}