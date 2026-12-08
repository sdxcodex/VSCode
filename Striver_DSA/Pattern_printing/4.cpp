#include <bits/stdc++.h>
using namespace std;
void printf(int a){
    int str = a;
    for(int i = 0;i<a;i++){
        for(int j = str;j>0;j--){
            cout << "* " ;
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