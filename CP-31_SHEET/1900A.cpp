#include <bits/stdc++.h>
using namespace std ;
int main () {
    int t;
    cin >> t;
    while(t){
        int n;
        cin >> n;
        string a;
        cin >> a;
        int q = 0,p=0,m=0;
        for(int i =0;i<n;i++){
            if(a[i]== '.'){
               q++;
                p++;
            }
            else q =0;
            if(q>=m){
                m = q;
            }
            
        }
        if(m>=3)cout << 2 << endl;
        else cout << p << endl;
        t--;
    }






    return 0;
}