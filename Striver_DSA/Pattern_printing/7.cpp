#include <bits/stdc++.h>
using namespace std;
void printf(int a){
    int str = 2*a-1;
    int spa = 0;
    for(int i = 0;i<a;i++){
        for(int j =0;j<spa;j++){
            cout << " ";
        }
        for(int j = 1;j<=str;j++){
            cout << "*" ;
        }
        str-=2;
        spa++;        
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