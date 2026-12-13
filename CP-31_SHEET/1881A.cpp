#include <bits/stdc++.h>
using namespace std ;
int main () {
    int t;
    cin >> t;
    while(t--){
        int n,m;
        cin >> n,m;
        string x,s;
        cin >> x >> s;
        int a =0;
        if(x==s){
            cout << "0" << endl;
            continue;
        }
        while(1){
            if(n<=m){
                string q = {0};
                for(int i =0;i<n;i++){
                 
                }
                for(int i =0;i<n;i++){
                    x[n/2+i] = x[i];
                }
                a++;
            }
            else break;
        }
        int p =0;
        for(int i =0;i<n;i++){
            if(s[p]==x[i]){
                p++;
            }
            else p=0;
            if(p==m){
                break;
            }
        }
        if(p==m){
            cout << a << endl;

        }
        else {
            cout << "-1" << endl;
        }

    }





    return 0;
}