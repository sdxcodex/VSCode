#include <bits/stdc++.h>
using namespace std;
int main () {
   int n;
   cin >> n;
    vector<int>v(n);
   for(int i = 0;i<n;i++){
    cin >> v[i];
   }
   int k = n-1;
   int m=1;
   while(1){
      
     if(v[k]==9 && m==1){   
        v[k]=0;
        k--;
      
        if(k<0)break;
        if(v[k]==9){
            m=1;
            continue;
        }
        else {
           
            v[k]++;
            m=0;
            break;
        }
    }
     else{
        v[k]++;
        break;
     }
     
     }
        if(m!=0 && v[0]==0){
        v.insert(v.begin(),1);
   }
   for(int it:v){
    cout<<it ;
   }



    return 0;
}