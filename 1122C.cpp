#include <bits/stdc++.h>
using namespace std;

int main() {

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long t;
    cin >> t;

    while (t--) {
        long long n;
        cin >> n;
        string s;
        cin >> s;

        if (s[0] == '1') {
            long long z = 0;
            for (long long i = 0; i < n; i++) {
                if (s[i] == '0') {
                    z++;
                }
            }
            cout << z << "\n";
        } else {
            long long z = 0;
            long long p = -1;
            for (long long i = 0; i < n; i++) {
                if (s[i] == '0') {
                    z++;
                } else if (p == -1) {
                    p = i + 1;
                }
            }

            if (p == -1) {
                cout << 0 << "\n";
            } else {
                long long c = 0;
                long long m = n;
                for (long long i = 1; i <= n; i++) {
                    if (s[i - 1] == '1') {
                        c++;
                    }
                    if (p <= i + 1) {
                        long long r = 2 * c + z - i;
                        if (m == -1 || r < m) {
                            m = r;
                        }
                    }
                }
                cout << m << "\n";
            }
        }
    }

    return 0;
}