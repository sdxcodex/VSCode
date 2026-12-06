#include <bits/stdc++.h>
using namespace std;
void s(int a[]){
    a[0]+=100;
    cout << a[0] << endl;
}
int main () {
    int a[5];
    for(int i =0;i<5;i++){
        cin >> a[i];
    }
    s(a);
    cout << a[0];
    return 0;
}