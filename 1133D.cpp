#include <bits/stdc++.h>
using namespace std;

const int N = 200010;
const int O = 400010;
const int I = 1000000000;

int n, z;
vector<int> g[N], h[N], b[N];
int p[O], o[O], r[O], d[O];
int f[N], a[N], c[N], s[N], l[N], e[N], k[N];

void B(int S, int *A) {
    for (int i = 1; i <= n; i++) A[i] = -1;
    queue<int> q;
    A[S] = 0;
    q.push(S);
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        for (int v : g[u]) {
            if (A[v] < 0) {
                A[v] = A[u] + 1;
                q.push(v);
            }
        }
    }
}

bool H(int A, int B) {
    int L = 0, R = (int)g[A].size() - 1;
    while (L <= R) {
        int m = (L + R) >> 1;
        if (g[A][m] == B) return 1;
        if (g[A][m] < B) L = m + 1;
        else R = m - 1;
    }
    return 0;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--) {
        int m, w, x, y, j;
        cin >> n >> m;
        cin >> w >> x >> y >> j;
        for (int i = 1; i <= n; i++) {
            g[i].clear();
            h[i].clear();
            b[i].clear();
            f[i] = -1;
            k[i] = 0;
        }
        int C = 0;
        for (int i = 0; i < m; i++) {
            int A, B;
            cin >> A >> B;
            int X = C++;
            int Y = C++;
            r[X] = Y;
            r[Y] = X;
            p[X] = A;
            o[X] = B;
            p[Y] = B;
            o[Y] = A;
            g[A].push_back(B);
            h[A].push_back(X);
            g[B].push_back(A);
            h[B].push_back(Y);
            d[X] = I;
            d[Y] = I;
        }
        for (int v = 1; v <= n; v++) {
            vector<pair<int, int>> P;
            P.reserve(g[v].size());
            for (int i = 0; i < (int)g[v].size(); i++) P.push_back({g[v][i], h[v][i]});
            sort(P.begin(), P.end());
            for (int i = 0; i < (int)P.size(); i++) {
                g[v][i] = P[i].first;
                h[v][i] = P[i].second;
            }
        }
        B(x, a);
        B(j, c);
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> q, F;
        auto R = [&](int A, int B) {
            if (B < d[A]) {
                d[A] = B;
                q.push({B, A});
            }
        };
        int A = I;
        if (w == y) A = a[j];
        for (int i = 0; i < (int)g[w].size(); i++) R(r[h[w][i]], a[g[w][i]] + 1);
        while (!q.empty() || !F.empty()) {
            if (!F.empty() && (q.empty() || F.top().first <= q.top().first)) {
                int v = F.top().second;
                F.pop();
                if (k[v]) continue;
                k[v] = 1;
                int T = ++z;
                for (int i = 0; i < (int)g[v].size(); i++) {
                    int U = g[v][i];
                    s[U] = T;
                    l[U] = r[h[v][i]];
                }
                for (int u : b[v]) {
                    if ((int)g[u].size() <= (int)g[v].size()) {
                        for (int U : g[u]) {
                            if (s[U] == T && e[U] != T) {
                                e[U] = T;
                                R(l[U], f[v] + 2);
                            }
                        }
                    } else {
                        for (int U : g[v]) {
                            if (U != u && H(u, U) && e[U] != T) {
                                e[U] = T;
                                R(l[U], f[v] + 2);
                            }
                        }
                    }
                }
                continue;
            }
            if (q.empty()) break;
            int B = q.top().first;
            int D = q.top().second;
            q.pop();
            if (B != d[D]) continue;
            int v = p[D];
            int u = o[D];
            if (v == y) A = min(A, B + c[u]);
            if (f[v] < 0) {
                f[v] = B;
                F.push({B + 2, v});
                for (int i = 0; i < (int)g[v].size(); i++) R(r[h[v][i]], B + 3);
            }
            if (B == f[v]) b[v].push_back(u);
            R(r[D], B + 1);
        }
        cout << A << "\n";
    }
}