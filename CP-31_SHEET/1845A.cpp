#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--){
        int n,k,x;
        cin >> n >> k >> x;

        vector<int> v;

        if(x!=1){
            while(n>0){
                v.push_back(1);
                n--;
            }
        }
        else if(k>=3){
            if(n%2!=0){
                v.push_back(3);
                n-=3;
            }

            while(n>=2){
                v.push_back(2);
                n-=2;
            }
        }
        else if(k==2){
            while(n>=2){
                v.push_back(2);
                n-=2;
            }
        }

        if(n==0){
            cout << "YES" << endl;
            cout << v.size() << endl;

            for(auto it:v){
                cout << it << " ";
            }
            cout << endl;
        }
        else{
            cout << "NO" << endl;
        }
    }

    return 0;
}