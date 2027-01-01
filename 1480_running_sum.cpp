#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    if (!(cin >> n)) return 0;

    int nums[100005];
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += nums[i];
        if (i > 0) cout << " ";
        cout << sum;
    }
    cout << "\n";

    return 0;
}
