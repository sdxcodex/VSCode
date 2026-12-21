#include <bits/stdc++.h>
using namespace std;
int main () {
    int n;
    cin >> n;
    int a[n];
    for(int i =0;i<n;i++){
        cin >> a[i];
    }
    int s1= INT_MIN;
    int s2 = INT_MIN;
    for(int i = 0;i<n;i++){
        if(s1<abs(a[i])){
            s2= s1;
            s1 = abs(a[i]);
        }
        else if(s2<abs(a[i])){
            s2=abs(a[i]);
        }
        
    }
     int k = abs(s1*s2)*100000;
    cout << k;




    return 0;
}