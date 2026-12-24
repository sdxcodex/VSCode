// C++ program to implement Check if String is Palindrome using Two Pointers
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // Checks whether the given string is a palindrome.
    // Instead of creating a reversed string, it compares characters from both ends.
    bool isPalindrome(string s) {
        int left = 0;
        int right = s.length() - 1;

        // Continue checking until both pointers meet or cross each other.
        while (left < right) {
            // If characters at opposite ends are different, the string cannot be a palindrome.
            if (s[left] != s[right]) {
                return false;
            }

            // Move both pointers toward the middle after a successful match.
            left++;
            right--;
        }

        return true;
    }
};

int main() {
    string s = "madam";

    Solution obj;
    cout << (obj.isPalindrome(s) ? "true" : "false");

    return 0;
}