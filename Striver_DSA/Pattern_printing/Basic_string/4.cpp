#include <bits/stdc++.h>
using namespace std;

void cheak(string s, int p) {
    string a;

    for (int i = 0; i < p; i++) {
        if (s[i] == s[p + 1 + i]) {
            a += s[i];
        }
        else {
            break;
        }
    }

    cout << a;
}
int main() {
    string s;
    getline(cin, s);

    int p = 0;

    for (int i = 0; i < s.size(); i++) {
        if (s[i] == ' ') {
            p = i;
            break;
        }
    }

    cheak(s, p);

    return 0;
}