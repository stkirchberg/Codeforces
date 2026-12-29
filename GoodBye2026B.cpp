#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        int n, m, x, y;
        cin >> n >> m;
        cin >> x >> y;

        bool r = (x == 1 || x == n || y == 1 || y ==m);
        bool bu = (n % 2 == 1 && m % 2 == 1);

        if (r || !bu) cout << "Alice\n";
        else cout << "Bob\n";
    }
}