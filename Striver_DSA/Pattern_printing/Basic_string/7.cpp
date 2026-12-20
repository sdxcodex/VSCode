#include <bits/stdc++.h>
using namespace std;

int main() {
    string s, t;
    cin >> s >> t;

    if(s.size() != t.size()) {
        cout << "false";
        return 0;
    }

    int a[26] = {0};
    int b[26] = {0};

    for(int i = 0; i < s.size(); i++) {
        a[s[i] - 'a']++;
        b[t[i] - 'a']++;
    }

    for(int i = 0; i < 26; i++) {
        if(a[i] != b[i]) {
            cout << "false";
            return 0;
        }
    }

    cout << "true";

    return 0;
}