#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int ans = 100;

        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;

            if (x % 3 != 2) {
                if (x < ans)
                    ans = x;
            }
        }

        if (ans == 100)
            cout << -1 << "\n";
        else
            cout << ans << "\n";
    }

    return 0;
}