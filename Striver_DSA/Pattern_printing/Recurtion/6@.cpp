#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // Check whether num is prime using wheel factorization.
    bool checkPrime(int num) {
        // Prime numbers start at 2.
        if (num <= 1) {
            return false;
        }

        // The remaining small numbers, 2 and 3, are both prime.
        if (num <= 3) {
            return true;
        }

        // A larger number divisible by 2 or 3 has an extra factor.
        if (num % 2 == 0 || num % 3 == 0) {
            return false;
        }

        // Every factor pair has a member at or below the square root.
        double limit = sqrt(num);

        // Try the pairs (5, 7), (11, 13), and so on.
        for (int candidate = 5; candidate <= limit; candidate += 6) {
            // Check the first candidate and its partner, two places ahead.
            if (num % candidate == 0 || num % (candidate + 2) == 0) {
                return false;
            }
        }

        // No candidate divided num exactly.
        return true;
    }
};

// Driver code
int main() {
    int num = 173;

    // Create an instance of the Solution class.
    Solution solution;
    cout << boolalpha << solution.checkPrime(num) << endl;

    return 0;
}