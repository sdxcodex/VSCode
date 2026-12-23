#include <bits/stdc++.h>
using namespace std;
int main () {
   int t;
   cin >> t;
   while(t--){
    int n;
    cin >> n;
    vector<int>v(n);
    for(int i =0;i<n;i++){
        cin >> v[i];
    }
    int ans = max(v[0],v[n-1])-1;
    for(int i =1;i<n-1;i++){
        ans= max(ans,v[i]-2);
    }
    cout << ans << endl;
   }
       return 0;
}