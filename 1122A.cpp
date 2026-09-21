#include <bits/stdc++.h>
using namespace std;

int main() {

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> a(3);

        for (int i = 0; i < 3; i++) {
            cin >> a[i];
        }

        int h = *min_element(a.begin(), a.end());
        int s = n - h;

        cout << s << "\n";
    }

    return 0;
}