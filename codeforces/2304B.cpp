#include <bits/stdc++.h>
using namespace std ;
int main () {
    int t;
    cin >> t;
    while(t--){
        string s;
        cin >> s;
        int k = s.size();
        if(s[k-1]=='L'){
            cout << "-1" << endl;
            continue;
        }
        long long ans=3;
        for(int i =k-2;i>=0;i--){
            if(s[i]=='S'){
                ans = ans*2 +1;
            }
            else{
                ans++;
            }
        }
        cout << ans << endl;
    }





    return 0;
}