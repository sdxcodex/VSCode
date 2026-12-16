#include <bits/stdc++.h>
using namespace std;
int main () {
    int n;
    cin >>n;
    int t=0,p=n;
    while(n){
        t*=10;
        int k = n%10;
        t += k;
        n/=10;
    }
    if(t==p){
        cout << "palindrome";
    }
    else {
        cout << "not palindrome";
    }

    return 0;
}