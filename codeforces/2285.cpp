#include <bits/stdc++.h>
using namespace std ;
int prime(int n){
    if(n<=1){
        return 1;
    }
    
    int k=1;
    for(int i = 2;i<n;i++){
        if(n%i==0){
            k=0;
        }
    }
    
    if(k==1){
        return 1;
    }
    else return 0;
}
int cheak (int a[],int j,int p){
    for(int i =0;i<p;i++){
        if(a[i]==j){
            return 1;
                }
    }
    return 0;

}
int main () {
    int n;
    cin >> n;
    while(n){
        int a;
        cin >> a;
         int b[a],p=0;
        if(a<=3){
            cout << "-1" << endl;
        }
       
        else {
           
          for(int i = 1;i<=a;i++){
            for(int j = 1;j<=a;j++ ){
                int t=i*j;
                if(cheak(b,j,p))continue;
                if(prime(t)==0){
                    b[p] = j;
                    p++; 
                    break;
                }                
            }
          }
        }
        
        for(int i =0;i<p;i++){
            cout << b[i] << " " ;
        }
        n--;
    }
    return 0;
}