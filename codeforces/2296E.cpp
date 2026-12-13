#include <bits/stdc++.h>
using namespace std;

bool vowel(char c) {
    return c=='A' || c=='E' || c=='I' || c=='O' || c=='U';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        string s;
        cin >> s;

        deque<char> dq(s.begin(), s.end());
        string ans;

        while (!dq.empty()) {

            if (vowel(dq.front())) {
                char c = dq.front();
                dq.pop_front();

                ans.push_back(c);

                reverse(dq.begin(), dq.end());
            }
            else if (!vowel(dq.back())) {
                char c = dq.back();
                dq.pop_back();

                ans.push_back(c);
            }
            else {
                ans = "-1";
                break;
            }
        }

        if (ans != "-1")
            reverse(ans.begin(), ans.end());

        cout << ans << '\n';
    }

    return 0;
}