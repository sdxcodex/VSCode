#include <bits/stdc++.h>
using namespace std ;
int main () {
    string a;
    cin >> a;
    string b;
    cin >> b;
    int t = a.size();
    for(int i =0;i<t;i++){
        int k = abs(a[i]-b[i]);
        cout << k;
    }

}