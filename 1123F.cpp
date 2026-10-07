/* #include <bits/stdc++.h>
using namespace std;
#define ll long long

struct Z {
    int c = 0;
    ll l = 0, s[2] = {0, 0}, d[2] = {0, 0}, v = 0;
} t[800005];

Z f(Z a, Z b) {
    if (!a.c) return b;
    if (!b.c) return a;
    Z r; int k = a.c & 1;
    r.c = a.c + b.c; r.l = b.l;
    r.s[0] = a.s[0]
}
*/