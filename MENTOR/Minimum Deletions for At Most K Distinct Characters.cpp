#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int minDeletion(string s, int k) {
        map<int, int> mp;

        for(int i = 0; i < s.size(); i++) {
            mp[s[i]]++;
        }

        vector<int> v;

        for(auto it : mp) {
            v.push_back(it.second);
        }

        sort(v.begin(), v.end());

        int a = mp.size();
        int ans = 0;
        int j = 0;

        while(a > k) {
            ans += v[j];
            j++;
            a--;
        }

        return ans;
    }
};