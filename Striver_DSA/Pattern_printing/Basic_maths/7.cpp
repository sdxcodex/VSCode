#include <bits/stdc++.h>
using namespace std;
int main () {
    int n;
    cin >>n;
    int t=0,p=n,q=n;
    while(n){
        t++;
        n/=10;
    }
    int sum =0;
    while(p){
        int k = p%10;
        sum += pow(k,t);
        p/=10;
    }
    if(q==sum){
        cout << "armstrong";
    }
    else {
        cout << "Not armstrong";
    }

    return 0;
}