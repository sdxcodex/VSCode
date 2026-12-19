#include <bits/stdc++.h>
using namespace std;
int main () {
    string s;
    cin >> s;
    int p = 0;
    while(1){
        if(s[p]=='0'){
            p++;
        }
        else {
            break;
        }
    }
    int k = s.size(),z=0;
    for(int i = k-1;i>=p;i--){
        if(s[i]%2!=0){
            z=i;
            break;
        }
    }
    for(int i=p;i<=z;i++){
        cout << s[i];
    }




    return 0;
}