#include <bits/stdc++.h>
using namespace std;
void printf(int a){
    int str = 1;
    int spa = 2*a-2;
    for(int i = 1;i<=a;i++){
        for(int j = 1;j<=str;j++){
            cout << j ;
        }
        for(int j =1;j<=spa;j++){
            cout << " ";
        }
        for(int j = i;j>0;j--){
            cout << j ;
        }
        if(i<=a){
        str+=1;
        spa-=2;  
        }
        else {
            str-=2;
            spa++;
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