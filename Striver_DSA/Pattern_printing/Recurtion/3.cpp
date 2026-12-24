#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // Find the sum of the whole array.
    int arraySum(vector<int>& nums) {
        return sum(nums, 0);
    }

private:
    // Add the elements from left to the end.
    int sum(vector<int>& nums, int left) {
        // Base case: out of bounds
        if (left >= nums.size()) {
            return 0;
        }

        return nums[left] + sum(nums, left + 1);
    }
};

// Driver code
int main() {
    vector<int> nums = {1, 2, 3};

    // Create an instance of the Solution class.
    Solution solution;
    cout << solution.arraySum(nums) << '\n';

    return 0;
}