#include <bits/stdc++.h>
using namespace std;
int main () {
    int n;
    cin >> n;
    int a[n];
    for(int i =0;i<n;i++){
        cin >> a[i];
    }
    if(a[n-1]==9){
        int p = 1,k=1;
        while(1){
            if(k){
                a[n-p]+=1;
                k=0;
            }
            if(a[n-p]==10){
                a[n-p]=0;
            }
            if(a[n-p-1]==9){
                k = 1;
            }
            if(n-p==0){
                break;
            }
            

        }
    }
}