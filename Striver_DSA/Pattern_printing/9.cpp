#include <bits/stdc++.h>
using namespace std;
void printf(int a){
    int str = 1;
    int spa = a-1;
    for(int i = 1;i<=2*a-1;i++){
        // for(int j =1;j<=spa;j++){
        //     cout << " ";
        // }
        for(int j = 1;j<=str;j++){
            cout << "*" ;
        }
        if(i<a){
        str+=1;
        spa--;  
        }
        else {
            str-=1;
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