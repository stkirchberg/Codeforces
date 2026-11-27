#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int l, a, b;
        cin >> l >> a >> b;
        int x = __gcd(a, l);
        int y = __gcd(b, l);
        int z = x / __gcd(x, y) * y;
        cout << l / z << '\n';
    }
}