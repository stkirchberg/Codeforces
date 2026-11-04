#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--) {
        int l, r;
        cin >> l >> r;
        if (l > 0 || r < 0) cout << r - l << "\n";
        else cout << max(abs(l + r) - 1, 0) << "\n";
    }
}