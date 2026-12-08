#include <bits/stdc++.h>
using namespace std;
void printf(int a){
    int str = 1;
    int spa = a-1;
    for(int i = 1;i<=2*a-1;i++){
        // for(int j =1;j<=spa;j++){
        //     cout << " ";
        // }
        int b ;
        if(i%2==0){
            b =0;
        }
        else {
            b =1;
        }
        for(int j = 1;j<=i;j++){
            cout << b;
            if(b==0)b=1;
            else b =0;
        }
        if(i<a){
        str+=2;
        spa--;  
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