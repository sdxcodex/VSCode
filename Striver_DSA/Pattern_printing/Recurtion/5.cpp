// C++ program to check if a string is palindrome
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // Checks if the string is a palindrome.
    // A palindrome reads the same both ways.
    bool isPalindrome(string s) {
        string reversed = "";

        // Build reverse from right to left.
        for (int i = s.length() - 1; i >= 0; i--) {
            reversed += s[i];
        }

        // Same original and reverse means palindrome.
        return s == reversed;
    }
};

int main() {
    // Driver code
    string s = "madam";

    Solution obj;
    cout << (obj.isPalindrome(s) ? "true" : "false");

    return 0;
}