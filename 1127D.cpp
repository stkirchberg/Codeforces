#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        vector<int> e, a;
        for (int x = 2 * n - 2; x >= 4 - (n == 2) * 2; x -= 2)
            e.push_back(x);
        int rep = (n % 3 == 2 && n > 2) ? 1 : 3;
        for (int k = 0; k < rep; k++)
            for (int x : e)
                a.push_back(x);
        if (rep == 1) {
            for (int x = 2 * n - 1; x >= 3; x -= 2)
                a.push_back(x);
            for (int x : e)
                a.push_back(x);
        }
        cout << a.size() << '\n';
        for (int i = 0; i < (int)a.size(); i++)
            cout << a[i] << " \n"[i + 1 == (int)a.size()];
    }
}