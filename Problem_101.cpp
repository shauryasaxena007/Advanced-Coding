
#include <bits/stdc++.h>
using namespace std;

bool isSafe(vector<vector<int>>& board,
            int row, int col, int num) {

    // Check row and column
    for(int i = 0; i < 9; i++) {

        if(board[row][i] == num)
            return false;

        if(board[i][col] == num)
            return false;
    }

    // Check 3x3 box
    int startRow = (row / 3) * 3;
    int startCol = (col / 3) * 3;

    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {

            if(board[startRow+i][startCol+j] == num)
                return false;
        }
    }

    return true;
}

bool solveSudoku(vector<vector<int>>& board) {

    for(int row = 0; row < 9; row++) {
        for(int col = 0; col < 9; col++) {

            // Find empty cell
            if(board[row][col] == 0) {

                for(int num = 1; num <= 9; num++) {

                    if(isSafe(board, row, col, num)) {

                        board[row][col] = num;

                        if(solveSudoku(board))
                            return true;

                        // Backtracking
                        board[row][col] = 0;
                    }
                }

                return false;
            }
        }
    }

    return true;
}

int main() {

    vector<vector<int>> board = {
        {5,3,0,0,7,0,0,0,0},
        {6,0,0,1,9,5,0,0,0},
        {0,9,8,0,0,0,0,6,0},
        {8,0,0,0,6,0,0,0,3},
        {4,0,0,8,0,3,0,0,1},
        {7,0,0,0,2,0,0,0,6},
        {0,6,0,0,0,0,2,8,0},
        {0,0,0,4,1,9,0,0,5},
        {0,0,0,0,8,0,0,7,9}
    };

    if(solveSudoku(board)) {

        for(auto row : board) {
            for(int num : row)
                cout << num << " ";

            cout << endl;
        }
    }
    else {
        cout << "No solution exists";
    }

    return 0;
}
