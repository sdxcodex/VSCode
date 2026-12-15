#include <bits/stdc++.h>
using namespace std ;
int main (){
    int n;
    cin >> n;
    if(n%2==0){
        for(int i =1;i<=n;i++){
            if(i==n){
                cout << "I love it";
            }
            else if(i%2==0){
                cout << "I love that" << " ";
            }
            if(i%2!=0) {
                cout << "I hate that" << " ";
            }
        }
    }
    else {
        for(int i =1;i<=n;i++){
            if(i==n){
                cout << "I hate it";
            }
            else if(i%2!=0) {
                cout << "I hate that" << " ";
            }
            if(i%2==0){
                cout << "I love that" << " ";
            }
        }
    }
    return 0;
}