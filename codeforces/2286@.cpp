#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        if (n <= 3) {
            cout << -1 << '\n';
            continue;
        }

        cout << "4 2 3 1";

        for (int i = 5; i <= n; i++) {
            cout << " " << i;
        }

        cout << '\n';
    }

    return 0;
}