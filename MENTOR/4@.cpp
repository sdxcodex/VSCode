#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> v(n);

    for(int &x : v) {
        cin >> x;
    }

    for(int i = n-1; i >= 0; i--) {
        if(v[i] < 9) {
            v[i]++;
            break;
        }

        v[i] = 0;

        if(i == 0) {
            v.insert(v.begin(), 1);
        }
    }

    for(int x : v) {
        cout << x;
    }

    return 0;
}