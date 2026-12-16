#include <bits/stdc++.h>
using namespace std;
void prime(int n){
    if(n<=1){
        return ;
    }
    bool ok;
    ok = false;
    for(int i = 2;i<n;i++){
        if(n%i==0){
            ok= true;
        }
    }
    if(ok){
        return;
    }
    else{
        cout << n << " ";
    }
    return;
}



int main () {
    int n;
    cin >> n;
    for(int i =1;i<=n;i++){
        prime(i);
    }
    return 0;
}