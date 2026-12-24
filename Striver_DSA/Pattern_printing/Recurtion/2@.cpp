#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // Returns factorial using
    // functional recursion.
    long long factorial(int n) {
        // Both 0! and 1!
        // are equal to 1.
        if (n <= 1) {
            return 1;
        }

        // Use the smaller factorial
        // to build the current result.
        return n * factorial(n - 1);
    }
};

int main() {
    int n = 5;

    Solution solution;

    cout << solution.factorial(n) << endl;

    return 0;
}