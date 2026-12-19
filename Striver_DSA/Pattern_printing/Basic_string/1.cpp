#include <bits/stdc++.h>
using namespace std;
int main () {
   string s;
   cin >> s;
   int k = s.length();
   for(int i =0;i<k/2;i++){
       char temp = s[i];
       s[i]=s[k-1-i];
       s[k-1-i]=temp;
   }
   for(auto it : s){
    cout << it;
   }



    return 0;
}