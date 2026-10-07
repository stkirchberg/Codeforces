#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;

    while (t--) {
        int x0, y0, r;
        cin >> x0 >> y0 >> r;
        cout << x0 + r << " " << y0 << "\n";
    }

    return 0;
}