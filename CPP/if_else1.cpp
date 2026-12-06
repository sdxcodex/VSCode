#include <bits/stdc++.h>
using namespace std;
int main () {
    int n;
    cin >> n;
    if(n>=80){
        cout << "A";
    }
    else if(n>=60){
        cout << "B";
    }
    else if(n>=50){
        cout << "C";
    }
    else if(n>=45){
        cout << "D";
    }
    else if(n>=25){
        cout << "E";
    }
    else {
        cout << "F";
    }




    return 0;
}