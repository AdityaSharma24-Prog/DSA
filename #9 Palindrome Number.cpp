#include <bits/stdc++.h>
using namespace std;

int main() {
    long long x;
    if (!(cin >> x)) return 0;

    if (x < 0) {
        cout << "false\n";
        return 0;
    }

    long long temp = x, rev = 0;
    while (temp > 0) {
        rev = rev * 10 + (temp % 10);
        temp /= 10;
    }

    cout << (rev == x ? "true" : "false") << "\n";
    return 0;
}
