#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        map<int,int>mp;
        for(int i =0;i<n;i++){
            int x;
            cin >> x;
            mp[x]++;
        }
        int m=0;
        map<int,int>mp1;
        for(auto it : mp){
            mp1[it.second]++;
            m = max(mp1[it.second],m);
        }
        int ans=0;
        for(auto it : mp1){
            if(m==it.second){
                ans=it.first;
                break;
            }
        }
        cout << ans << endl;
        
    }
}
