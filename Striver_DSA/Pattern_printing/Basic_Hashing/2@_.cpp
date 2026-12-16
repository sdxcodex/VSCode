#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    unordered_map<int,int> mp;

    for(int i = 0; i < n; i++){
        int x;
        cin >> x;
        mp[x]++;
    }

    int maxFreq = 0, secondFreq = 0;

    for(auto x : mp){
        maxFreq = max(maxFreq, x.second);
    }

    for(auto x : mp){
        if(x.second < maxFreq){
            secondFreq = max(secondFreq, x.second);
        }
    }

    int ans = INT_MAX;

    for(auto x : mp){
        if(x.second == secondFreq){
            ans = min(ans, x.first);
        }
    }

    if(secondFreq == 0)
        cout << -1;
    else
        cout << ans;

    return 0;
}