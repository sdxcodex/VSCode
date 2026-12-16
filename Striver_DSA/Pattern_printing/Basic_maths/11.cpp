#include <bits/stdc++.h>
using namespace std;
int main () {
    int a,b;
    cin >> a >> b;
    while(a){
        int temp = a;
        a = a%b;
        b = temp;
    }
    cout << b;


    return 0;
}