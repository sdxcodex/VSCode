#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

    map<int,int> mp;

    for(int it : s) {
        mp[it]++;
    }

    int k = mp.size(), p = 0;
    int a[k], b[k];

    for(auto x : mp) {
        a[k-1-p] = x.second;
        b[k-1-p] = x.first;
        p++;
    }

    for(int i = 0; i < p; i++) {
        int z = 1;

        for(int j = 0; j < p-i-1; j++) {

            if(a[j] < a[j+1] ||
              (a[j] == a[j+1] && b[j] > b[j+1])) {

                swap(a[j], a[j+1]);
                swap(b[j], b[j+1]);

                z = 0;
            }
        }

        if(z) {
            break;
        }
    }

    for(int i = 0; i < p; i++) {
        cout << char(b[i]) << " ";
    }

    return 0;
}