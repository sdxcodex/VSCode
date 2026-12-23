#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        int a;
        long long tgs;
        cin >> a >> tgs;

        long long nmv[105];
        long long s1 = 0;

        for(int i = 1; i <= a; i++) {
            s1 += i;
        }

        if(s1 > tgs) {
            cout << -1 << endl;
        }
        else {
            long long s2 = tgs - s1;

            long long x = s2 / a;
            int y = s2 % a;

            for(int i = 0; i < a; i++) {
                nmv[i] = i + 1 + x;
            }

            for(int i = a-y; i < a; i++) {
                nmv[i]++;
            }

            for(int i = 0; i < a; i++) {
                cout << nmv[i] << " ";
            }

            cout << endl;
        }
    }

    return 0;
}