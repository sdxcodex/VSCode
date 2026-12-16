#include <bits/stdc++.h>
using namespace std;
int main () {
    int n;
    cin >>n;
    int t=0;
    while(n){
        int k = n%10;
        if(k%2!=0)
        t++;
        n/=10;
    }
    cout << t;
    return 0;
}