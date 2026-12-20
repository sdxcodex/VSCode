#include <bits/stdc++.h>
using namespace std;
int main () {
    int t;
    cin >> t;
    while(t--){
        int a,b,c;
        cin >> a >> b >> c;
        int d=0,f=0;
        if(c%2!=0){
            d=(c+1)/2+a;
            f= c/2 + b;
        }
        else{
            d = (c/2)+a;
            f = (c/2)+b;
        }
        if(d>f){
            cout << "First" << endl;
        }
        else{
            cout << "Second" << endl;
        }
    }



    return 0;
}