#include <bits/stdc++.h>
using namespace std;
class Solution {
public:

    bool checkBox(vector<vector<char>>& board, int r, int c) {

        if(r == 9)
            return true;

        set<char> st;

        for(int i = r; i < r + 3; i++) {
            for(int j = c; j < c + 3; j++) {

                if(board[i][j] == '.')
                    continue;

                if(st.count(board[i][j]))
                    return false;

                st.insert(board[i][j]);
            }
        }

        if(c == 6)
            return checkBox(board, r + 3, 0);

        return checkBox(board, r, c + 3);
    }

    bool isValidSudoku(vector<vector<char>>& board) {

        // Check all rows
        for(int i = 0; i < 9; i++) {

            set<char> st;

            for(int j = 0; j < 9; j++) {

                if(board[i][j] == '.')
                    continue;

                if(st.count(board[i][j]))
                    return false;

                st.insert(board[i][j]);
            }
        }

        // Check all columns
        for(int j = 0; j < 9; j++) {

            set<char> st;

            for(int i = 0; i < 9; i++) {

                if(board[i][j] == '.')
                    continue;

                if(st.count(board[i][j]))
                    return false;

                st.insert(board[i][j]);
            }
        }

        // Check 3x3 boxes using recursion
        return checkBox(board, 0, 0);
    }
};