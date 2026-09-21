#include <bits/stdc++.h>
using namespace std;

int main() {

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long t;
    cin >> t;

    while (t--) {
        long long n;
        cin >> n;
        string s;
        cin >> s;

        long long b = 0;
        long long a = 0;

        for (long long i = 0; i < n; i++) {
            if (s[i] == '0') {
                a++;
            }
        }

        long long m = a; 

        for (long long i = 0; i < n; i++) {
            if (s[i] == '0') {
                a--;
            } else {
                b++;
            }

            m = min(m, b + a);
        }

        cout << m << "\n";
    }

    return 0;
}