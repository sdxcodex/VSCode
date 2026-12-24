#include <bits/stdc++.h>
using namespace std;
int main () {
   int t;
   cin >> t;
   while(t--){
      int n;
      cin >> n;
      int a[n];
      int b =0,c=0;
      for(int i =0;i<n;i++){
        cin >> a[i];
        if(a[i]==1)b++;
        else c++;
      }
      if(b==n){
           cout << "0" << endl;
           continue;
      }
      else {
        int ans=0;
        if(b<c){
            int k = c-b;
            if(k%2==0)
            ans = (k)/2;
            else ans = k/2 +1;
            c-=ans;
            if(c%2!=0)ans++;
        }
        else{
            if(c%2!=0)ans++;
        }
        cout << ans << endl;
      }
   }





    return 0;
}