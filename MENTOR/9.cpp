#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    string multiply(string num1, string num2) {
        int n = num1.size();
        int m = num2.size();

        vector<int> v(n + m, 0);

        for(int i = n - 1; i >= 0; i--) {
            for(int j = m - 1; j >= 0; j--) {
                int mul = (num1[i] - '0') * (num2[j] - '0');

                int sum = mul + v[i + j + 1];

                v[i + j + 1] = sum % 10;
                v[i + j] += sum / 10;
            }
        }

        string s = "";

        int i = 0;
        while(i < n + m && v[i] == 0) {
            i++;
        }

        while(i < n + m) {
            s += char(v[i] + '0');
            i++;
        }

        if(s.empty()) return "0";

        return s;
    }
};