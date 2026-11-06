#include <bits/stdc++.h>
using namespace std;

int main() {
  string m;
  cin >> m;
  if (m[0] == 'f') {
    int t;
    cin >> t;
    while (t--) {
      int n;
      string s;
      cin >> n >> s;
      vector<pair<int, int>> e;
      for (int i = 1; i < n; i++) e.push_back({i, i + 1});
      for (int i = 0; i < n - 1; i++) if (s[i] == '1') e.push_back({1, i + 2});
      sort(e.begin(), e.end());
      e.erase(unique(e.begin(), e.end()), e.end());
      cout << e.size() << "\n";
      for (auto p : e) cout << p.first << " " << p.second << "\n";
    }
  } else {
    int t;
    cin >> t;
    while (t--) {
      int n, k;
      cin >> n >> k;
      set<pair<int, int>> e;
      for (int i = 0; i < k; i++) {
        int u, v;
        cin >> u >> v;
        if (u > v) swap(u, v);
        e.insert({u, v});
      }
      string s = "";
      for (int i = 2; i <= n; i++) s += (e.count({1, i}) ? '1' : '0');
      cout << s << "\n";
    }
  }
}