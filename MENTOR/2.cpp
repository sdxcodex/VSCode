#include <bits/stdc++.h>
using namespace std;
int main () {
    int n;
    cin >> n;
    long long a[n];
    for(int i =0;i<n;i++){
        cin >> a[i];
    }
    sort(a,a+n);
    long long s = a[n-1]*a[n-2];
    long long s1 = (-1)*a[0]*a[n-1];
    long long s2 = a[0]*a[1]; 
    if(s1>s && s1>s2){
        cout << s1*100000 << endl;
    }
    else if(s2>s && s2>=s1){
          cout << s2*100000 << endl;
    }
    else if(s<=0){
        cout << s*(-100000);
    }
    else cout << s*100000;
    return 0;
}