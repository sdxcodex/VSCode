#include <bits/stdc++.h>
using namespace std;
int main () {
    int n;
    cin >> n;
    int a[n];
    for(int i =0;i<n;i++){
        cin >> a[i];
    }
    map<int,int>mpp;
    for(int i =0;i<n;i++){
        mpp[a[i]]++;
    }
    int k;
    cin >> k;
    while(k--){
        int j;
        cin >> j;
        cout << mpp[j] << endl;
    }



    return 0;
}