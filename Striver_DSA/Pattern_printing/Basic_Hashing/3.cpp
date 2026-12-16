#include <bits/stdc++.h>
using namespace std;
int main () {
    int n;
    cin >> n;
    int a[n];
    unordered_map<int,int>sdx;

    for(int i =0;i<n;i++){
        cin >> a[i];
        sdx[a[i]]++;
    }
    int m =0,m1=sdx[a[0]];
    for(auto x: sdx){
       if(m<x.second){
          m = x.second;
       }
    }
    for(auto x : sdx){
       m1= min(x.second,m1);
    }
    cout << m+m1;


    return 0;
}