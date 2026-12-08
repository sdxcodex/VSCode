#include <bits/stdc++.h>
using namespace std;
void printf(int a){
    int str = a;
    for(int i = 0;i<a;i++){
        int b = 1;
        for(int j = str;j>0;j--){
            cout << b ;
            b++;
        }
        str--;
        cout << endl;
    }
    
}



int main () {
    int t;
    cin >> t;
    for(int i =1;i<=t;i++){
        int a;
        cin >> a;
        printf(a); 
    }







    return 0;
}