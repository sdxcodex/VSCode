#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, k;
        cin >> n >> k;

        long long a[101];

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        if (k > 1) {
            cout << "YES\n";
        } else {
            int sorted = 1;

            for (int i = 1; i < n; i++) {
                if (a[i] < a[i - 1]) {
                    sorted = 0;
                    break;
                }
            }

            if (sorted)
                cout << "YES\n";
            else
                cout << "NO\n";
        }
    }

    return 0;
}



#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, k;
        cin >> n >> k;

        int a[101];

        for (int i = 0; i < n; i++)
            cin >> a[i];

        if (k > 1) {
            cout << "YES\n";
            continue;
        }

        int ok = 1;

        for (int i = 1; i < n; i++) {
            if (a[i] < a[i - 1]) {
                ok = 0;
                break;
            }
        }

        cout << (ok ? "YES" : "NO") << '\n';
    }
}