#include <bits/stdc++.h>
using namespace std;
int main () {
    int n;
    cin >> n;
    if(n<18){
        cout << "You are not eligible";
    }
    else if( n<=54){
        cout <<"You are eligible";
    }
    else if(n<=74){
        cout << "You are eligible but on retirnment soon";
    }
    else {
        cout << "returnment time";
    }





    return 0;
}