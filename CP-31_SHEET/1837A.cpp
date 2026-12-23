#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        int a, b;
        cin >> a >> b;

        vector<int> v;

        if(a % b != 0) {
            v.push_back(a);
        }
        else {
            v.push_back(a - 1);
            v.push_back(1);
        }

        cout << v.size() << endl;

        for(int it : v) {
            cout << it << " ";
        }
        cout << endl;
    }

    return 0;
}