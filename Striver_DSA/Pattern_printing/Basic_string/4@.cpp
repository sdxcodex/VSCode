#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    string longestCommonPrefix(vector<string>& str) {
        string ans = str[0];

        for (int i = 1; i < str.size(); i++) {
            int j = 0;

            while (j < ans.size() && j < str[i].size() &&
                   ans[j] == str[i][j]) {
                j++;
            }

            ans = ans.substr(0, j);
        }

        return ans;
    }
};