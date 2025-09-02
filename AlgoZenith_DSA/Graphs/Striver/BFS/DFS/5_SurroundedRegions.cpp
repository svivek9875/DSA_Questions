/*
Surrounded Regions
Solved
Medium
Topics
Companies
You are given an m x n matrix board containing letters 'X' and 'O', capture regions that are surrounded:

Connect: A cell is connected to adjacent cells horizontally or vertically.
Region: To form a region connect every 'O' cell.
Surround: The region is surrounded with 'X' cells if you can connect the region with 'X' cells and none of the region cells are on the edge of the board.
A surrounded region is captured by replacing all 'O's with 'X's in the input matrix board.

 

Example 1:

Input: board = [["X","X","X","X"],["X","O","O","X"],["X","X","O","X"],["X","O","X","X"]]

Output: [["X","X","X","X"],["X","X","X","X"],["X","X","X","X"],["X","O","X","X"]]

Explanation:


In the above diagram, the bottom region is not captured because it is on the edge of the board and cannot be surrounded.

Example 2:

Input: board = [["X"]]

Output: [["X"]]

 

Constraints:

m == board.length
n == board[i].length
1 <= m, n <= 200
board[i][j] is 'X' or 'O'.


*/

#include <bits/stdc++.h>
using namespace std;


class Solution {
public:
    void dfs(int row, int col, vector<vector<int>> &visited, 
             const vector<vector<char>> &board, const vector<int> &delRow, 
             const vector<int> &delCol) {
        visited[row][col] = 1;
        int rows = board.size();
        int cols = board[0].size();

        // Explore 4 directions
        for (int i = 0; i < 4; i++) {
            int newRow = row + delRow[i];
            int newCol = col + delCol[i];

            // Check bounds and conditions
            if (newRow >= 0 && newRow < rows && newCol >= 0 && newCol < cols &&
                !visited[newRow][newCol] && board[newRow][newCol] == 'O') {
                dfs(newRow, newCol, visited, board, delRow, delCol);
            }
        }
    }

    void solve(vector<vector<char>>& board) {
        int rows = board.size();
        int cols = board[0].size();
        if (rows == 0 || cols == 0) return;

        vector<vector<int>> visited(rows, vector<int>(cols, 0));
        vector<int> delRow = {-1, 0, 1, 0};
        vector<int> delCol = {0, 1, 0, -1};

        // Traverse boundary cells
        for (int i = 0; i < rows; i++) {
            // First and last columns
            if (board[i][0] == 'O' && !visited[i][0]) {
                dfs(i, 0, visited, board, delRow, delCol);
            }
            if (board[i][cols - 1] == 'O' && !visited[i][cols - 1]) {
                dfs(i, cols - 1, visited, board, delRow, delCol);
            }
        }
        for (int j = 0; j < cols; j++) {
            // First and last rows
            if (board[0][j] == 'O' && !visited[0][j]) {
                dfs(0, j, visited, board, delRow, delCol);
            }
            if (board[rows - 1][j] == 'O' && !visited[rows - 1][j]) {
                dfs(rows - 1, j, visited, board, delRow, delCol);
            }
        }

        // Update the board
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (!visited[i][j] && board[i][j] == 'O') {
                    board[i][j] = 'X';
                }
            }
        }
    }
};
