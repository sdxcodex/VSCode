#include <bits/stdc++.h>
using namespace std;
int main (){
    int n;
    cin >> n;
   
    while(n!=1 && n!=4){
        int s=0;
        while(n){
            
            int r = n%10;
            s+= r*r;
            n/=10;
        }
        n=s;
    }
    if(n==1){
        cout << "happy no";
    }
    else {
        cout << "NO happy no";
    }




    return 0;
}