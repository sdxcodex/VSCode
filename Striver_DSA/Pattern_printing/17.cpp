#include <bits/stdc++.h>
using namespace std;
void printf(int a){
    int str = a;
    int spa = 0;
    for(int i = 1;i<=2*a;i++){
         for(int j = str;j>0;j--){
           cout << "*";
        }        
        for(int j =0;j<spa;j++){
            cout << " ";
        }
        for(int j = str;j>0;j--){
           cout << "*";
        }
        if(i<a){
            str--;
            spa+=2; 
        }
        if(i>a){
            str++;
            spa-=2;
        }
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