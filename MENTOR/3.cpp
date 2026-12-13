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

        for (int i = 0; i < (int)q.size(); i++) {
            bool found = false;

            for (int j = 0; j < (int)p.size(); j++) {
                if (q[i] == p[j]) {
                    p.erase(j, 1);
                    q.erase(i, 1);

                    i--;        // because q became shorter
                    found = true;
                    break;
                }
            }
        }

        sort(p.begin(), p.end());

        if (q.empty() && p == "isx") {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }

    return 0;
}