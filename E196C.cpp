#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int x = n;
        if (n % 4 == 1) x = 1;
        else if (n % 4 == 2) x = n + 1;
        else if (n % 4 == 3) x = 0;
        int b = 0;
        for (int i = n; i > 1; i >>= 1) b++;
        int q = 0;
        for (int j = 1; j <= b; j++) q ^= (x >> j) & 1;
        int c = 1 ^ q ^ (b & 1);
        int y = c;
        int s = 0;
        for (int j = 1; j <= b; j++) {
            s ^= (x >> j) & 1;
            if (c ^ s ^ (j & 1)) y |= 1 << j;
        }
        for (int i = 1; i <= n; i++) {
            int d = 0;
            if ((i & (i - 1)) == 0 && (y & i)) d = 1;
            cout << d << " \n"[i == n];
        }
    }
}