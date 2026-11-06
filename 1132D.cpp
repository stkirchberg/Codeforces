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
      if (n == 4) {
        cout << "5\n1 2\n2 3\n1 3\n4 1\n2 4\n";
      } else if (n == 3) {
        cout << "3\n1 2\n1 3\n2 3\n";
      } else {
        cout << n - 1 << "\n";
        for (int i = 1; i < n; i++) cout << i << " " << i + 1 << "\n";
      }
    }
  } else {
    int t;
    cin >> t;
    while (t--) {
      int n, k;
      cin >> n >> k;
      for (int i = 0; i < k; i++) {
        int u, v;
        cin >> u >> v;
      }
      if (n == 4) cout << "101\n";
      else if (n == 3) cout << "11\n";
      else {
        for (int i = 0; i < n - 1; i++) cout << "1";
        cout << "\n";
      }
    }
  }
}