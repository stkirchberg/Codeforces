#include <bits/stdc++.h>
using namespace std;

const int N = 200010;
int p[N], n;
bool v[N];
void s() {
  for (int i = 2; i < N; i++) {
    if (!v[i]) p[n++] = i;
    for (int j = 0; j < n && i * p[j] < N; j++) {
      v[i * p[j]] = 1;
      if (i % p[j] == 0) break;
    }
  }
}
int main() {
  s();
  int t;
  cin >> t;
  while (t--) {
    int m;
    cin >> m;
    for (int i = 0; i < m; i++) {
      int a;
      cin >> a;
      int l = 0, r = n - 1, ans = a;
      while (l <= r) {
        int mid = (l + r) / 2;
        if (p[mid] >= a) {
          ans = p[mid];
          r = mid - 1;
        } else l = mid + 1;
      }
      cout << ans << " ";
    }
    cout << "\n";
  }
}