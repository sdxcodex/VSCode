#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    const long long mod = 1e9 + 7;

    while (t--) {
        int n, k;
        cin >> n >> k;

        string s;
        cin >> s;

        vector<int> pos;

        for (int i = 0; i < n; i++) {
            if (s[i] == 'a' || s[i] == 'e' ||
                s[i] == 'i' || s[i] == 'o' ||
                s[i] == 'u') {
                pos.push_back(i);
            }
        }

        long long ans = 1;

        for (int i = k - 1; i + 1 < pos.size(); i += k) {
            long long ways = pos[i + 1] - pos[i];
            ans = (ans * ways) % mod;
        }

        cout << ans << endl;
    }

    return 0;
}