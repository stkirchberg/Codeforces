#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long n;
    if (cin >> n) {
        while (n--) {
            long long a, b;
            cin >> a >> b;
            if (a == 0) {
                if (b == 0) cout << 0 << "\n";
                else if (b == 1) cout << 1 << "\n";
                else cout << -1 << "\n";
            } else {
                if (b > a + 1) {
                    cout << -1 << "\n";
                } else if (b == a + 1) {
                    cout << a + 1 << "\n";
                } else {
                    if ((a - b) % 2 == 0) {
                        cout << a << "\n";
                    } else {
                        cout << a + 1 << "\n";
                    }
                }
            }
        }
    }
    return 0;
}