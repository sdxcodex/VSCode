#include <bits/stdc++.h>
using namespace std;
int sort(int a[],int n){
    int q = 1;
    for(int i =0;i<n-1;i++){
        if(a[i]>a[i+1]){
            q=0;
            break;
        }
    }
    return q;
}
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
        if(sort(a,n)){
            cout << "YES" << endl;
        }
        else {
            for(int j =0;j<n;j++){
                int k = 1;
                for(int i =1;i<n-1;i++){
                    if(a[i]>a[i-1] && a[i]>a[i+1]){
                    int temp = a[i];
                    a[i] = a[i+1];
                    a[i+1] = temp;
                    k =0; 
                }
               
                }
                 if(k){
                    break;
            }
        }
        if(sort(a,n)){
            cout << "YES" << endl;
        }
        else {
            cout << "NO" << endl;
        }
        }
    }
    return 0;
}