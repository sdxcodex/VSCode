#include <bits/stdc++.h>
using namespace std ;
void i(string &name){
    cout << name << endl; 
    name[0] = 'x' ;
     
}
int main () {
    string s;
    cin >> s;
    i(s);
    cout << s;
    return 0;
}