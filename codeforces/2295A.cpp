#include <bits/stdc++.h>
using namespace std ;
int main () {
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        int a[n];
        for(int i =0;i<n;i++){
            cin >> a[i];
        }
        int m = 0,k=0;
        for(int i = 0;i<n;i++){
            if(a[i]%3==0 || (a[i]-1)%3==0){
              if(m==0){
               k =a[i];
               m=1;
              }
              else if(k>a[i]){
                k=a[i];
              }
            }
            
            
        }
        if(k==0){
           cout << "-1" << endl;
        }    
        else {
           cout << k << endl;
        }
    
    
    
    
    }





    return 0;
}