#include <bits/stdc++.h>
using namespace std;

class Solution {
private:
    long long findSum(int n, long long currentSum) {
        // Base case: all numbers have been added.
        if (n == 0) {
            return currentSum;
        }

        // Add n to the sum and carry it into the next call.
        return findSum(n - 1, currentSum + n);
    }

public:
    long long sumFirstN(int n) {
        // The running sum starts from 0.
        return findSum(n, 0);
    }
};

int main() {
    int n = 4;

    Solution solution;
    long long answer = solution.sumFirstN(n);

    cout << "Sum: " << answer << endl;

    return 0;
}