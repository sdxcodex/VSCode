#include <iostream>
#include <unordered_map>
using namespace std;

int main() {
    int n;
    cin >> n;

    int nums[n];
    unordered_map<int, int> freq;

    for(int i = 0; i < n; i++) {
        cin >> nums[i];
        freq[nums[i]]++;
    }

    int ans = nums[0];
    int maxFreq = freq[nums[0]];

    for(auto x : freq) {
        if(x.second > maxFreq) {
            maxFreq = x.second;
            ans = x.first;
        }
        else if(x.second == maxFreq && x.first < ans) {
            ans = x.first;
        }
    }

    cout << ans;

    return 0;
}


#include <bits/stdc++.h>
using namespace std;
int main () {
    int n;
    cin >> n;
    int a[n];
    for(int i =0;i<n;i++){
        cin >> a[i];
    }
    unordered_map<int,int>mp;
    for(int i =0;i<n;i++){
        mp[a[i]]++;
    }
     int m=0,ans=INT_MAX;
    for(auto it : mp){
       if(it.second>m){
        m=it.second;
        ans= it.first;
       }
       else if(it.second==m && ans>it.first){
        ans = it.first;
       }
    }
    cout << ans;





    return 0;
}