#include <bits/stdc++.h>
using namespace std;
int main () {
    int n;
    cin >> n;
    int a[n];
    for(int i =0;i<n;i++){
        cin >> a[i];
    }
    int min = abs(a[0]);
    for(int i=0;i<n;i++){
        if(abs(min)>abs(a[i])){
            min = abs(a[i]);
        }
    }
    cout << min ;
       

    return 0;
}