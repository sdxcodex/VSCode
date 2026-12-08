#include <bits/stdc++.h>
using namespace std ;
int main () {
    int n;
    cin >> n;
    for(int i = 1;i<=2*n-1;i++){
        int min;
        for(int j = 1;j<=2*n-1;j++){
            int a=i,b=j;
            if(i>n)a = 2*n-i;
            if(j>n)b = 2*n-j;
            if(a>b)min = b;
            else min = a;
            cout << n+1-min;
        }
        cout << endl;
    }


    return 0;
}