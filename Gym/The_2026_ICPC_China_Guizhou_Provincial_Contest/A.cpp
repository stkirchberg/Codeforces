#include <bits/stdc++.h>
using namespace std;

int main() {

    const string provincial[] = {"an shun", "zhi jin", "da fang", "shi qian", "li ping", "fu quan", "an long", "pu ding", "si nan", "zhen feng"};
    int size = sizeof(provincial) / sizeof(provincial[0]);

    string city;
    getline(cin, city);

    bool yes = false;
    for (int i = 0; i < size; i++) {
        if (provincial[i] == city) {
            yes = true;
            break;
        }
    }

    if (yes) {
        cout << "Yes" << endl;
    } else {
        cout << "No" << endl;
    }

    return 0;
}