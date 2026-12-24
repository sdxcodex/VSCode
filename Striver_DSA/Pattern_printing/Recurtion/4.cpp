#include <bits/stdc++.h>
using namespace std;

class Solution {
private:
    // Reverse the characters from index left to index right.
    void reverse(vector<char>& s, int left, int right) {
        // Stop when the two positions meet or cross.
        if (left >= right) {
            return;
        }

        // Save the left character, then swap the two ends.
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;

        // Reverse the characters between the two ends.
        reverse(s, left + 1, right - 1);
    }

public:
    // Reverse the whole string using recursion.
    vector<char> reverseString(vector<char>& s) {
        int n = s.size();
        reverse(s, 0, n - 1);
        return s;
    }
};

// Driver code
int main() {
    vector<char> s = {'h', 'e', 'l', 'l', 'o'};

    // Create an instance of the Solution class.
    Solution solution;

    // Reverse the string and print the result.
    vector<char> result = solution.reverseString(s);
    for (char letter : result) {
        cout << letter;
    }
    cout << endl;

    return 0;
}