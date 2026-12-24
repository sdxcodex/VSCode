#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long sumFirstN(int n) {
        // Base case: the sum up to 0 is 0.
        if (n == 0) {
            return 0;
        }

        // Add n to the sum of the first n - 1 numbers.
        return n + sumFirstN(n - 1);
    }
};

int main() {
    int n = 4;

    Solution solution;
    long long answer = solution.sumFirstN(n);

    cout << "Sum: " << answer << endl;

    return 0;
}