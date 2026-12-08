#include <bits/stdc++.h>
using namespace std;
void printf(int a){
    int str = a;
    int spa = a-1;
    for(int i = 1;i<=a;i++){
        // for(int j =0;j<spa;j++){
        //     cout << " ";
        // }
        int b = str;
        for(int j =1 ;j<=i;j++){
           char ch = (char)(b+64);
           cout << ch;
           b++;
        }
        str-=1;
        spa--;        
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