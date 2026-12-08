#include <bits/stdc++.h>
using namespace std;
int main () {
    int a[4],b[4];
    for(int i =0;i<4;i++){
        cin >> a[i];
    }
    int t =0;
    for(int i =0;i<4;i++){
        int found = 1;
        for(int j=0;j<i;j++){
            if(a[i]==a[j]){
                found = 0;
            }
        }
        if(found==0)continue;
        t++;
    }
    cout << 4-t;


    return 0;
}