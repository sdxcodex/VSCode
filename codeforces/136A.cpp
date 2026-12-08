#include <bits/stdc++.h>
using namespace std;
int main () {
    int n;
    cin >> n;
    int p[n],a[n]={0};
    for(int i =0;i<n;i++){
        cin >> p[i];
    }
    for(int i =0;i<n;i++){
        int temp = p[i];
        a[temp-1] = i+1;
        
    }
    for(int i =0;i<n;i++){
        cout << a[i]<<" " ;
    }
    return 0;
}