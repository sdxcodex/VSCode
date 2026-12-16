#include <bits/stdc++.h>
using namespace std;
int main () {
    int n;
    cin >> n;
    int a[n];
    for(int i =0;i<n;i++){
        cin >> a[i];
    }
    unordered_map<int,int>mp;
    for(int x : a){
        mp[x]++;
    }
    int m = mp[a[0]],ans=a[0];
    int ms = mp[a[0]],ans1=a[0];
   for(auto x : mp){
      if(m < x.second){
        ms = m;
        ans1 = ans; 
        m = x.second;
        ans =x.first;
      }
      else if((x.second!=m && ms<x.second) || (ms==x.second  || x.first<ans1 ) || (ms==m) ){
           cout << ans1;
          ans1= x.first;
          ms = x.second;
         
        }
   }
   if(ms!=m)
   cout << ans1;
   else cout << "-1";
    return 0;
}