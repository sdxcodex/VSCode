#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int a[n];

    for(int i = 0; i < n; i++){
        cin >> a[i];
    }

    unordered_map<int,int> mp;

    for(int x : a){
        mp[x]++;
    }

    int m = 0, ms = 0;
    int ans = INT_MAX, ans1 = INT_MAX;

    for(auto x : mp){

        if(m < x.second){
            ms = m;
            ans1 = ans;

            m = x.second;
            ans = x.first;
        }
        else if(m == x.second){
            ans = min(ans, x.first);
        }
        else if(ms < x.second){
            ms = x.second;
            ans1 = x.first;
        }
        else if(ms == x.second){
            ans1 = min(ans1, x.first);
        }
    }

    if(ms != 0)
        cout << ans1;
    else
        cout << -1;

    return 0;
}