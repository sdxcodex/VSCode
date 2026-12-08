#include <bits/stdc++.h>
using namespace std;
void printf(int a){
    int str = 1;
    int spa = a;
    for(int i = 1;i<=a;i++){
        for(int j =1;j<spa;j++){
            cout << " ";
        }
        for(int j = 1;j<=str;j++){
           char ch = (char)(j+64);
           cout << ch;
        }
        for(int j = i;j>1;j--){
            char ch = (char)(j+63);
            cout << ch;
        }
        str+=1;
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