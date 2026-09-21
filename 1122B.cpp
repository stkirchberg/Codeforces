#include <bits/stdc++.h>
using namespace std;

int main() {

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--) {
        long long a, b, c;
        cin >> a >> b >> c;

        if (a > b) {
            swap(a, b);
        }

        if (b - a <= c) {
            c -= (b - a);
            a = b;

            a += (c+1) / 2;
            b += c / 2;
        } else {
            a += c;
        }

        cout << abs(a - b) << "\n";

    }

    return 0;
}