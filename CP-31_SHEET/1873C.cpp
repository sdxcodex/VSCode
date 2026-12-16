#include <bits/stdc++.h>
using namespace std ;
int main () {
   int t;
   cin >> t;
   while(t--){
      char a[10][10];
      for(int i =0;i<10;i++){
        for(int j =0;j<10;j++){
            cin >> a[i][j];
        }
      }
      int s=0;
        for(int i =0;i<10;i++){
       
        for(int j =0;j<10;j++){
            int b=0,c=0;
            int d =0;
            if(a[i][j]=='X'){
            b=i;
            c=j;
            d=1;
            }
            if(d){
            if(b>=5)b=9-b;
            if(c>=5)c=9-c;
            int z = min(b,c);
            s+= z+1; 
        }
        }
        
      }

      cout << s << endl;
   }
    return 0;
}