#include <bits/stdc++.h>
using namespace std;
int main () {
    string s;
    cin >> s;
    int k = s.size();
    int p = 0;
    for(int i =0;i<k/2;i++){
        if(s[i]!=s[k-1-i]){
            p=1;
        }
    }
    if(p){
        cout << "False";
    }
    else {
        cout << "True";
    }



    return 0;
}