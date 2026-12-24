#include <bits/stdc++.h>
using namespace std;

class Solution {
private:
    // Carries the product built
    // during previous recursive calls.
    long long calculateProduct(
        int n,
        long long currentProduct
    ) {
        // All required values
        // have already been multiplied.
        if (n == 0) {
            return currentProduct;
        }

        // Include n in the product
        // and move toward the base case.
        return calculateProduct(
            n - 1,
            currentProduct * n
        );
    }

public:
    // Returns factorial using
    // parameterized recursion.
    long long factorial(int n) {
        return calculateProduct(n, 1);
    }
};

int main() {
    int n = 5;

    Solution solution;

    cout << solution.factorial(n) << endl;

    return 0;
}