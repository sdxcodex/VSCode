#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

    int k;
    cin >> k;

    vector<string> v(k);

    for(int i = 0; i < k; i++) {
        cin >> v[i];
    }

    int j = 0;
    int a = 0;
    string p = "";

    while(j < s.size() && a < k) {
        p += v[a];
        j += v[a].size();
        a++;
    }

    if(s == p) {
        cout << "True";
    }
    else {
        cout << "false";
    }

    return 0;
}