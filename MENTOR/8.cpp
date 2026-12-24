#include <bits/stdc++.h>
using namespace std;
int main () {
    string a,b;
    cin >> a >> b;
    unordered_map<int,int>mp,mp2;
    for(int i =0;i<a.size();i++){
        mp[a[i]]++;
        mp2[b[i]]++;
    }
    int k =0;
    for(int i = 0;i<a.size();i++){
        if(mp[a[i]]!=mp2[a[i]]){
        k=1;
        break;
        }
    }
    if(k){
        cout << "NO";
    }
    else if(k==0){
        cout << "YES";
    }
    return 0;
}