#include <bits/stdc++.h>
using namespace std;
int main () {
    int n,t;
    cin >> n >> t;
    vector<int>v(n);
    for(int i =0;i<n;i++){
        cin >> v[i];
    }
    vector<int>v1;
    for(int i =0;i<n-1;i++){
        for(int j = i+1;j<n;j++){
        if(v[i]+v[j]==t){
            v1.push_back(i);
            v1.push_back(j);
            break;
        }
        }
    }
    
    for(int it : v1){
        cout << it << " ";
    }



    return 0;
}