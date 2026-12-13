#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, m;
        cin >> n >> m;

        string p, q;
        cin >> p >> q;

        int a[26] = {0};

        for (char c : p) a[c - 'a']++;
        for (char c : q) a[c - 'a']--;

        bool ok = true;

        for (int i = 0; i < 26; i++) {
            char ch = 'a' + i;

            if (ch == 's') {
                if (a[i] != 1) ok = false;
            }
            else if (ch == 'i') {
                if (a[i] != 1) ok = false;
            }
            else if (ch == 'x') {
                if (a[i] != 1) ok = false;
            }
            else {
                if (a[i] != 0) ok = false;
            }
        }

        cout << (ok ? "YES" : "NO") << endl;
    }

    return 0;
}