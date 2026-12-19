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
        if(n==1){
            cout << "1" << endl;
            cout <<  a[0] << endl;
        }
        else{
            vector<int>v;
            v.push_back(a[0]);
            int k =1,p=0,m=0;
            for(int i = 1;i<n;i++){
                if(a[i]<a[i-1]){
                  
                      int x = min(a[i],a[i-1]);
                      int q = x-1;
                      if(q<=0){
                        q=1;
                      }
                      v.push_back(q);
                   v.push_back(a[i]);
                   k+=2;
                }
                else{
                   v.push_back(a[i]);
                   k++;
                }
            }
            cout << k << endl;
            for(auto it : v){
                cout << it << " ";
            }
            cout << endl;
        }
        
    }

    return 0;
}