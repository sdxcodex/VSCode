#include <bits/stdc++.h>
using namespace std;
int main () {
   long long a,b;
   cin >> a >> b;
   if(a%2==0){
      if(b<=a/2){
         cout << 2*b-1;
      }
      else{
        cout << (b-a/2)*2;
      }
   }
   else{
     if(b<=(a+1)/2){
        cout << 2*b-1;
     }
     else cout << (b-(a+1)/2)*2;
   }



    return 0;
}