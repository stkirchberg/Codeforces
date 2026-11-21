#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll A = 998244353;
int N, n, R[1 << 19];
int p[100005];
ll U[1 << 19], V[1 << 19], F[1 << 19];
ll a[1 << 19];
ll e[100005];
int I[100005];
string T;
ll C;

ll pw(ll a, ll e, ll m) {
    ll r = 1;
    while (e) {
        if (e & 1) r = r * a % m;
        a = a * a % m;
        e >>= 1;
    }
    return r;
}

void br() {
    for (int i = 0; i < N; i++)
        R[i] = (R[i >> 1] >> 1) | ((i & 1) ? (N >> 1) : 0);
}

void bd() {
    ll g = pw(3, (A - 1) / N, A);
    ll h = pw(g, A - 2, A);
    U[0] = V[0] = 1;
    for (int i = 1; i < N; i++) {
        U[i] = U[i - 1] * g % A;
        V[i] = V[i - 1] * h % A;
    }
}

void nt(int v) {
    for (int i = 0; i < N; i++)
        if (i < R[i]) swap(a[i], a[R[i]]);
    for (int l = 1; l < N; l <<= 1) {
        int s = N / (l << 1);
        for (int i = 0; i < N; i += l << 1) {
            int d = 0;
            for (int j = 0; j < l; j++, d += s) {
                ll x = v ? V[d] : U[d];
                ll q = a[i + j];
                ll t = a[i + j + l] * x % A;
                ll c = q + t;
                if (c >= A) c -= A;
                ll z = q - t;
                if (z < 0) z += A;
                a[i + j] = c;
                a[i + j + l] = z;
            }
        }
    }
    if (v) {
        ll z = pw(N, A - 2, A);
        for (int i = 0; i < N; i++) a[i] = a[i] * z % A;
    }
}

int sm(int x, int y, int l) {
    for (int i = 0; i < l; i++)
        if (T[(p[i] + x) % n] != T[(p[i] + y) % n]) return 0;
    return 1;
}

int ok(int l) {
    if (!l) return 1;
    for (int i = 0; i < N; i++) a[i] = 0;
    ll x = 1;
    for (int i = 0; i < l; i++) {
        int q = p[i] ? n - p[i] : 0;
        a[q] = x;
        x = x * C % A;
    }
    nt(0);
    for (int i = 0; i < N; i++) a[i] = a[i] * F[i] % A;
    nt(1);
    for (int k = 0; k < n; k++) {
        ll g = a[k] + a[k + n];
        if (g >= A) g -= A;
        e[k] = g;
        I[k] = k;
    }
    sort(I, I + n, [&](int i, int j) { return e[i] < e[j]; });
    for (int i = 0; i < n;) {
        int j = i + 1;
        while (j < n && e[I[j]] == e[I[i]]) j++;
        for (int x = i; x < j; x++)
            for (int y = x + 1; y < j; y++)
                if (sm(I[x], I[y], l)) return 1;
        i = j;
    }
    return 0;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    srand(time(0));
    int t;
    cin >> t;
    while (t--) {
        cin >> n >> T;
        for (int i = 0; i < n; i++) {
            cin >> p[i];
            --p[i];
        }
        N = 1;
        while (N < 2 * n) N <<= 1;
        br();
        bd();
        C = (rand() * 1ll * rand() + rand()) % (A - 3) + 2;
        for (int i = 0; i < N; i++) a[i] = 0;
        for (int i = 0; i < n; i++) a[i] = T[i] - 'a' + 1;
        nt(0);
        for (int i = 0; i < N; i++) F[i] = a[i];
        int o = 0, h = n;
        while (o < h) {
            int m = (o + h + 1) >> 1;
            if (ok(m)) o = m;
            else h = m - 1;
        }
        cout << o << "\n";
    }
}