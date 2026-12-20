#include <bits/stdc++.h>
using namespace std;

bool cmp(pair<char,int> a, pair<char,int> b) {
    if(a.second != b.second) {
        return a.second > b.second;
    }

    return a.first < b.first;
}

int main() {
    string s;
    cin >> s;

    map<char,int> mp;

    for(char x : s) {
        mp[x]++;
    }

    vector<pair<char,int>> v;

    for(auto x : mp) {
        v.push_back(x);
    }

    sort(v.begin(), v.end(), cmp);

    for(auto x : v) {
        cout << x.first << " ";
    }

    return 0;
}