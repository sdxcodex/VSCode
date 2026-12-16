#include <bits/stdc++.h>
using namespace std;
int main () {
    int n;
    cin >> n;
    int t =0,p=n;
    for(int i =1;i<n;i++){
        if(n%i==0){
            t+=i;
        }
    }
    if(t==n){
        cout << "True";
    }
    else cout << "False";



    return 0;
}