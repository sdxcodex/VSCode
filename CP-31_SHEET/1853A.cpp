#include <bits/stdc++.h>
using namespace std;
int main () {
int t;
cin >> t;
while(t--){
    int n;
    cin >> n;
    int a[n];
    for(int i =0;i<n;i++){
        cin >> a[i];
    }
    int x=0,m=INT_MAX,k=0;
    for(int i =0;i<n-1;i++){
        x = a[i+1]-a[i];
        if(x<0){
            k=1;
            break;
        }
        m = min(x,m);
    }
    if(k){
        cout << "0" << endl;
    }
    else cout << m/2+1 << endl;
}




    return 0;
}