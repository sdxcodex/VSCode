#include <bits/stdc++.h>
using namespace std;

class Solution {
private:
    // Look for a divisor of num, starting at x.
    bool prime(int num, int x) {
        // Base Case: Every possible smaller divisor has been checked.
        if (x > sqrt(num)) {
            return true;
        }

        // Base Case: A zero remainder means x divides num exactly.
        if (num % x == 0) {
            return false;
        }

        // Try the next divisor and pass its answer back.
        return prime(num, x + 1);
    }

public:
    // Check whether num is prime using recursion.
    bool checkPrime(int num) {
        // Base Case: Prime numbers start at 2.
        if (num <= 1) {
            return false;
        }

        // Start with the smallest possible divisor besides 1.
        return prime(num, 2);
    }
};

// Driver code
int main() {
    int num = 15;

    // Create an instance of the Solution class.
    Solution solution;
    cout << boolalpha << solution.checkPrime(num) << endl;

    return 0;
}