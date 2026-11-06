#include <bits/stdc++.h>
using namespace std;
int a[200005];
int main() {
  int t;
  cin >> t;
  while (t--) {
    int n, k;
    cin >> n >> k;
    for (int i = 0; i < n; i++) cin >> a[i];
    int m = a[0];
    for (int i = 1; i < n; i++) if (a[i] > m) m = a[i];
    int f = 0;
    for (int i = 0; i < n; i++) if (a[i] == m) f++;
    if (k < f) {
      cout << "NO\n";
      continue;
    }
    sort(a, a + n, greater<int>());
    int p = k - f;
    reverse(a + f, a + f + p);
    cout << "YES\n";
    for (int i = f; i < f + p; i++) cout << a[i] << " ";
    for (int i = 0; i < f; i++) cout << a[i] << " ";
    for (int i = f + p; i < n; i++) cout << a[i] << " ";
    cout << "\n";
  }
}