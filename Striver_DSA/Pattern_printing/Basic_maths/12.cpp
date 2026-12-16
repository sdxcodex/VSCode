#include <bits/stdc++.h>
using namespace std;
// int min(int a,int b){
//     if(a>b){
//         return b;
//     }
//     else {
//         return a;
//     }
// }


int main () {
    int a,b;
    cin >> a >> b;
    int m = min(a,b);
    for(int i = m ;i<=a*b;i++){
        if(i%a==0 && i%b==0){
           m = i;
           break;
        }
    }

    cout << m;

}