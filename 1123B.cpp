#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t; cin >> t;
    while(t--) {
        int n; cin >> n;
        vector<int> a(n);
        for (int &x : a) cin >> x;

        sort(a.rbegin(), a.rend());

        vector<int> b;
        vector<int> f(105, 0);
        int m = 0;
        int c = -1;

        for (int i = 0; i < n; i++) {
            int v = -1;
            int j = -1;

            for (int k = 0; k < a.size(); k++) {
                int x = a[k];
                int y = f[x] + 1;
                int z;

                if (y > m) z = x;
                else if (y == m) z = max(c, x);
                else z = c;

                if (z > v) {
                    v = z;
                    j = k;
                }
            }

            int x = a[j];
            b.push_back(x);
            f[x]++;

            if (f[x] > m) {
                m = f[x];
                c = x;
            } else if (f[x] == m) {
                c = max(c, x);
            }

            a.erase(a.begin() + j);
        }

        for (int x : b) cout << x << " ";
        cout << "\n";
    }

    return 0;
}