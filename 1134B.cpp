#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;

        int ms = 0;
        char c = 'R';

        for (int i = 0; i < n; i++) {
            if (c != s[i]) {
                ms++;
                c = s[i];
            }

            if (c == 'R') {
                c = 'B';
            } else {
                c = 'R';
            }
        }

        cout << ms << endl;
        
    }

    return 0;
}