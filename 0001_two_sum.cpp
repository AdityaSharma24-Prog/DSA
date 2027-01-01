#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, target;
    if (!(cin >> n)) return 0;

    int nums[100005];
    for (int i = 0; i < n; i++) cin >> nums[i];
    cin >> target;

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (nums[i] + nums[j] == target) {
                cout << i << " " << j << "\n";
                return 0;
            }
        }
    }
    return 0;
}

