#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--){
        long long n;
        cin >> n;
        long long a[n],b[n];
        for(int i =0;i<n;i++){
            cin >> a[i];
        }
        for(int i =0;i<n;i++){
            cin >> b[i];
        }
        int c=0,d=0,m1=0,m2=0;
        for(int i =0;i<n;i++){
            if(a[i]!=0){
                c++;
                m1 = max(m1,c);
            }
            else c =0;
            if(b[i]!=0){
                d++;
                m2 = max(m2,d);
            }
            else d=0;
        }
        if(m1>m2){
            cout << "TARA" << endl;
        }
        else if(m2>m1){
            cout << "NEEL" << endl;
        }
        else {
            cout << "DRAW" << endl;
        }
    }

}
