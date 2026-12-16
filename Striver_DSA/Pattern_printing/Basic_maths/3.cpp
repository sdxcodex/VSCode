#include <bits/stdc++.h>
using namespace std;
int main () {
    int n;
    cin >>n;
    int t=0;
    while(n){
        t*=10;
        int k = n%10;
        t += k;
        n/=10;
    }
    cout << t;
    return 0;
}