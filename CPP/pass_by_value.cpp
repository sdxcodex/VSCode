#include <bits/stdc++.h>
using namespace std ;
void i(string name){
     name[0] = 'x';
     cout << name; 
}
int main () {
    string s;
    cin >> s;
    i(s);
    cout << s;
    return 0;
}