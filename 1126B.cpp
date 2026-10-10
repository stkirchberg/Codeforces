#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n, k;
        cin >> n >> k;

        vector<int> c(n + 1);

        for (int i = 0, x; i < n; ++i) {
            cin >> x;
            ++c[x];
        }

        for (int i = 0; i <= n; ++i) {
            if (c[i] < 2 * k) {
                cout << (c[i] == 2 * k - 1 ? "YES\n" : "NO\n");
                break;
            }
        }
    }

    return 0;
}