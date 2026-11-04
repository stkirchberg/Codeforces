#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int a[5005];
        for (int i = 0; i < n; i++) cin >> a[i];
        int b = 0;
        for (int i = 0; i < n; i++) {
            int c = 0;
            for (int j = 0; j < n; j++)
                if (a[j] % a[i] == 0) c++;
            b = max(b, c);
        }
        cout << n - b << "\n";
    }
}