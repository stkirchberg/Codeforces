#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int a, b, c;
        cin >> a >> b >> c;
        if (a + 1 == b && c - 1 == b) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
    return 0;
}