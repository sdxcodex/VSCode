#include <bits/stdc++.h>
using namespace std;
int main () {
    string s,t;
    cin >> s;
    cin >> t;
    int a = s.size(),b=t.size();
    int s1=abs(s[a-1]-s[0]),s2=abs(t[a-1]-t[0]);
    for(int  i =0;i<s.size()-1;i++){
       s1+= abs(s[i+1]-s[i]);
       s2+=abs(t[i+1]-t[i]);
    }
    if(s1==s2){
        cout << "true";
    }
    else{
        cout << "false";
    }



    return 0;
}