#include <bits/stdc++.h>
using namespace std;
int main () {
    int n;
    cin >>n;
    int t=0;
    while(n){
        if(n%10>t){
            t = n%10; 
        }
        n/=10;
    }
    cout << t;
    return 0;
}