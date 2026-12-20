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
        sort(a,a+n);
        int k = 0;
        for(int i=0;i<n-1;i++){
            if(a[i]!=a[i+1]){
                k=1;
                break;
            }
        }
        if(k!=1)cout << "-1" << endl;
        else{
            vector<int>b,c;
            int d=0;
            for(int i = 0;i<n;i++){
                if(i==0){
                    b.push_back(a[i]);
                    if(a[i]==a[i+1])d=1;
                }
                else if(d){
                    b.push_back(a[i]);
                    if(a[i]==a[i+1])d=1;
                    else d=0;

                }
                else{
                    c.push_back(a[i]);
                }
            }
            cout << b.size() << " " << c.size() << endl;
            for(int it : b){
                cout << it << " ";
            }
            cout << endl;
            for(int it : c){
                cout << it << " ";
            }
            cout << endl;
        }

    }





    return 0;
}