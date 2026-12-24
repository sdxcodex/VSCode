#include <bits/stdc++.h>
using namespace std;
int main () {
    int t;
    cin >> t;
    while(t--){
        int a,d,l,r,k;
        cin >> a >> d >> l >> r >> k;
        int p =1;
        if(a>=l && a<=r){
            a= r+1;
            
        }
        while(p!=k){
            if(a+d>=l && a+d<=r){
                a=r+1;
                p++;
            }
            else {
                a +=d;
                p++;
            }
        }
        cout << a << endl;
    }
}