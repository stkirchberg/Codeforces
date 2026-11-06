#include <bits/stdc++.h>
using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    int n;
    cin >> n;
    int c[25] = {};
    long long s = 0;
    for (int i = 0; i < n; i++) {
      int x;
      cin >> x;
      c[x]++;
      s += 1LL << x;
    }
    long long r = s / 2;
    long long x = 0;
    for (int p = 24; p >= 0; p--) {
      long long v = 1LL << p;
      long long m = min((long long)c[p], r / v);
      x += m * v;
      r -= m * v;
    }
    cout << x * (s - x) << "\n";
  }
}