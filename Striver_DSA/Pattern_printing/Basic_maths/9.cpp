#include <bits/stdc++.h>
using namespace std;
int main () {
    int n;
    cin >> n;
    bool ok;
    ok = false;
    if(n<=1){
        ok = true;
    }
    for(int i =2;i<n;i++){
        if(n%i==0){
            ok=true;
            break;
        }
    }
    
    if(ok){
         cout << "NOt prime";
    }
    else {
        cout << "Prime";
    }



    return 0;
}