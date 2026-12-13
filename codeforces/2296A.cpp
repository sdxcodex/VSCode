#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {
        int n;
        cin >> n;

        string s, a, b;
        cin >> s >> a >> b;

        vector<int> qa(n), qb(n);

        int pref = 0;
        qa[0] = a[0] - '0';
        qb[0] = b[0] - '0';

        for (int i = 1; i < n; i++) {
            pref ^= (s[i - 1] == 'D');
            qa[i] = (a[i] - '0') ^ pref;
            qb[i] = (b[i] - '0') ^ pref;
        }

        bool alternating = true;
        for (int i = 0; i < n - 1; i++) {
            if (qa[i] == qa[i + 1]) {
                alternating = false;
                break;
            }
        }

        if (alternating) {
            bool same = true;
            for (int i = 0; i < n; i++) {
                if (qa[i] != qb[i]) {
                    same = false;
                    break;
                }
            }
            cout << (same ? "YES" : "NO") << '\n';
            continue;
        }

        int oddA = 0, evenA = 0;
        int oddB = 0, evenB = 0;

        for (int i = 0; i < n; i++) {
            if (i % 2 == 0) {
                oddA ^= qa[i];
                oddB ^= qb[i];
            } else {
                evenA ^= qa[i];
                evenB ^= qb[i];
            }
        }

        cout << ((oddA == oddB && evenA == evenB) ? "YES" : "NO") << '\n';
    }

    return 0;
}