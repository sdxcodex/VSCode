#include <bits/stdc++.h>
using namespace std;
bool shiv(const string &c,const string &d){
    int x = count(c.begin(),c.end(),'#');
    int y = count(d.begin(),d.end(),'#');

    return x>y;
}

int main () {
   int t;
   cin >> t;
   while(t--){
    int m , n;
    cin >> n >> m;
    vector<string>v(n);
    for(int i =0;i<n;i++){
        cin >> v[i];
    }
    sort(v.begin(),v.end(),shiv);

    int k =0;
    for(int i =1;i<n;i++){
        for(int j =0;j<m;j++){
            if(v[i][j]=='#' && v[i-1][j]=='.'){
                k=1;
                break;
            }
        }
        if(k)break;
    }
    if(k){
        cout << "NO" << endl;
    }
    else {
        cout << "YES" << endl;
    }

   }




    return 0;
}
