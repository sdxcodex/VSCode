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

        int cnt[26] = {0};

        for (char c : p) cnt[c - 'a']++;
        for (char c : q) cnt[c - 'a']--;

        cnt['s' - 'a']--;
        cnt['i' - 'a']--;
        cnt['x' - 'a']--;

        bool ok = true;

        for (int i = 0; i < 26; i++) {
            if (cnt[i] != 0) {
                ok = false;
                break;
            }
        }

        cout << (ok ? "YES" : "NO") << '\n';
    }
}