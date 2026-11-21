#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--) {
        int x, y, m;
        cin >> x >> y >> m;
        string s;
        cin >> s;
        vector<pair<int, int>> v;
        int h[205][205] = {};
        v.push_back({x, y});
        h[x][y] = 1;
        int o = 1;
        int z = x + y;
        for (int i = 0; i < m; i++) {
            o++;
            vector<pair<int, int>> u;
            for (int j = 0; j < (int)v.size(); j++) {
                int a = v[j].first;
                int b = v[j].second;
                if (a + b == 0) continue;
                if (s[i] == '+') {
                    if (a) {
                        int c = a - 1;
                        int d = b + 1;
                        if (h[c][d] != o) {
                            h[c][d] = o;
                            u.push_back({c, d});
                            if (c + d > z) z = c + d;
                        }
                    }
                    if (b) {
                        int c = a;
                        int d = b + 1;
                        if (h[c][d] != o) {
                            h[c][d] = o;
                            u.push_back({c, d});
                            if (c + d > z) z = c + d;
                        }
                    }
                } else {
                    if (b) {
                        int c = a + 1;
                        int d = b - 1;
                        if (h[c][d] != o) {
                            h[c][d] = o;
                            u.push_back({c, d});
                            if (c + d > z) z = c + d;
                        }
                    }
                    if (a) {
                        int c = a - 1;
                        int d = b;
                        if (h[c][d] != o) {
                            h[c][d] = o;
                            u.push_back({c, d});
                            if (c + d > z) z = c + d;
                        }
                    }
                }
            }
            v.swap(u);
        }
        cout << z << "\n";
    }
}