#include <bits/stdc++.h>
using namespace std ;
int main () {
    string s;
    cin >> s;
    int a = s.size();
    for(int i =1;i<a;i+=2){
      
        s[i] = s[i-1]+ (s[i]-'0');
    }

    cout << s;
}