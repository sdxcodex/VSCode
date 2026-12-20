#include <bits/stdc++.h>
using namespace std;
int main () {
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        int a[n];
        int s=0;
        for(int i =0;i<n;i++){
            cin >> a[i];
            s+=a[i];
        }
        if(s%2==0){
            cout << "Yes" << endl;
        }
        else {
            cout << "No" << endl;
        }
    }



    return 0;
}