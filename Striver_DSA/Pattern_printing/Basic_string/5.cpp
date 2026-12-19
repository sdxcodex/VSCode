#include <bits/stdc++.h>
using namespace std;
int main () {
   string a,b;
   cin >> a;
   cin >> b;
   int c = a.size(),d=b.size();
   if(c!=d){
    cout << "False"; 
   }
   else {
      int z=0;
        for(int i =0;i<d-1;i++){
        if(b[i]==b[i+1] && a[i]!=a[i+1] ){
            z=1;
            break;
        }
     }
     if(z){
        cout << "false";
     }
     else {
        cout << "true";
     }
   }
    return 0;
}