#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        int n;
        cin >> n;

        vector<int> a(n);
        set<int> s;

        for(int i = 0; i < n; i++) {
            cin >> a [i];
            s.insert(a[i]);
        }

        int c = 0;
        for (int z : a) {
            bool k = false;
            for (int x : a) {
                int y = z - x;
                if (y > 0 && s.count(y)) {
                    k = true;
                    break;
                }
            }
            if (k) c++;
        }

        cout << c << "\n";
    }
}
