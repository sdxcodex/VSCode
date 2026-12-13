#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        sort(nums.begin(), nums.end());

        int n = nums.size();

        long long s = 1LL * nums[n - 1] * nums[n - 2];
        long long s1 = -1LL * nums[0] * nums[n - 1];
        long long s2 = 1LL * nums[0] * nums[1];

        if (s1 > s && s1>s2) {
            return s1 * 100000LL;
        }
        else if (s2 > s && s2>=s1) {
            return s2 * 100000LL;
        }
        else if (s <= 0) {
            return s * (-100000LL);
        }

        return s * 100000LL;
    }
};




class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        long long ans = LLONG_MIN;

        sort(nums.begin(), nums.end());

        // Candidate values after replacement
        vector<long long> rep = {100000LL, -100000LL};

        // Only extreme elements matter
        vector<int> cand;
        for (int i = 0; i < min(n, 5); i++) cand.push_back(i);
        for (int i = max(5, n - 5); i < n; i++) cand.push_back(i);

        sort(cand.begin(), cand.end());
        cand.erase(unique(cand.begin(), cand.end()), cand.end());

        for (int idx : cand) {
            for (long long x : rep) {

                vector<long long> v;
                v.reserve(n);

                for (int i = 0; i < n; i++) {
                    if (i == idx) v.push_back(x);
                    else v.push_back(nums[i]);
                }

                sort(v.begin(), v.end());

                long long cur = max(
                    v[n-1] * v[n-2] * v[n-3],
                    v[0] * v[1] * v[n-1]
                );

                ans = max(ans, cur);
            }
        }

        return ans;
    }
};