#include <bits/stdc++.h>
using namespace std;
#define ll long long

void s() {
    int n, k;
    cin >> n >> k;
    vector<int> c(n + 2, 0);
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (x <= n + 1) c[x]++;
    }
    int m = 0;
    while (c[m] >= k) m++;
    if ((m - k) % 2 == 0) cout << "YES\n";
    else cout << "NO\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        s();
    }
    return 0;
}
