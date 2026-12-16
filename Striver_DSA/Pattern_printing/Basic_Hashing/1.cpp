#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int a[n];

    int hash[100001] = {0};

    for(int i = 0; i < n; i++) {
        cin >> a[i]; 
        hash[a[i]]++;
    }

    int ans = a[0];
    int maxfreq = hash[a[0]];

    for(int i = 0; i < n; i++) {
        if(hash[a[i]] > maxfreq) {
            maxfreq = hash[a[i]];
            ans = a[i];
        }
        else if(hash[a[i]] == maxfreq && a[i] < ans) {
            ans = a[i];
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
    int hash[100001]={0};
    for(int i =0;i<n;i++){
        hash[a[i]]++;
    }
    int ans = a[0];
    int m = hash[a[0]];
    for(int i =0;i<n;i++){
        if(hash[a[i]]>m){
            m=hash[a[i]];
            ans=a[i];
        }
        else if(hash[a[i]]==m && a[i]<ans){
            ans=a[i];
        }
    }
    cout << ans;

    return 0;
}