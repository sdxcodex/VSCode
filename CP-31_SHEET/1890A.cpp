#include <bits/stdc++.h>
using namespace std ;
int main () {
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        int c[n];
        for(int i=0;i<n;i++){
            cin >> c[i]; 
        }
        if(n==2){
            cout << "YES" <<endl;
        }
        else {
            int k=c[0],l= -1,a=1,b=0,p=0;
            for(int i = 1;i<n;i++){
                if(c[i]==k){
                    a++;
                }
                else if(l== -1){
                    l = c[i];
                    b++;
                }
                else if(l==c[i]){
                    b++;
                }
                else {
                    cout << "NO" << endl;
                    p=1;
                    break;
                }
            } 
            if(p)continue;
            if(a==n || b==n){
                cout << "YES" << endl;
            }
            else if(n%2 !=0 && ((a-1==b) || (b-1==a))){
                cout << "YES" << endl;
            }
            else if(n%2==0 && a==b){
                cout << "YES" << endl;
            }
            else {
                cout << "NO" << endl;
            }
        }
    }
    return 0;
}