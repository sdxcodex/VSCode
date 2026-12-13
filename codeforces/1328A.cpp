#include <bits/stdc++.h>
using namespace std ;
int main () {
    int t;
    cin >> t;
    while(t){
        long long a,b;
        cin >> a >> b;
        if(b>=a){
            cout << b-a <<endl;
        }
        else {
            if(a%b==0){
                cout << "0" <<endl;
            }
            else{
            cout << b-(a%b) << endl;
            }
        }
        t--;
    }
    return 0;
}