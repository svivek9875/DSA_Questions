/*
1020. Number of Enclaves
Solved
Medium
Topics
Companies
Hint
You are given an m x n binary matrix grid, where 0 represents a sea cell and 1 represents a land cell.

A move consists of walking from one land cell to another adjacent (4-directionally) land cell or walking off the boundary of the grid.

Return the number of land cells in grid for which we cannot walk off the boundary of the grid in any number of moves.

 

Example 1:


Input: grid = [[0,0,0,0],[1,0,1,0],[0,1,1,0],[0,0,0,0]]
Output: 3
Explanation: There are three 1s that are enclosed by 0s, and one 1 that is not enclosed because its on the boundary.
Example 2:


Input: grid = [[0,1,1,0],[0,0,1,0],[0,0,1,0],[0,0,0,0]]
Output: 0
Explanation: All 1s are either on the boundary or can reach the boundary.
 

Constraints:

m == grid.length
n == grid[i].length
1 <= m, n <= 500
grid[i][j] is either 0 or 1.
*/

#include<bits/stdc++.h>
using namespace std;

class Solution {
public:

    void dfs(int rows , int col ,vector<vector<int>>& grid , vector<vector<int>>& visited , vector<int> &delrow , vector<int> &delcol ){

        visited[rows][col] =1;

       int n = grid.size();
       int m = grid[0].size();

       for(int i =0 ; i< 4 ;i++){
        int newr = rows + delrow[i];
        int newc = col + delcol[i];

        if(newr>=0 and newr<n and newc>=0 and newc < m and !visited[newr][newc] and grid[newr][newc] == 1){
            dfs(newr , newc , grid , visited , delrow , delcol);
        }
       }

    }



    int numEnclaves(vector<vector<int>>& grid) {
        int rows = grid.size();
        int col = grid[0].size();

        // base cas
        if(rows ==0 or col ==0){
            return 0;
        }

        vector<vector<int>> visited(rows , vector<int> (col , 0));

        vector<int> delrow = {-1 , 0 , 1,0};
        vector<int> delcol = {0 , 1 , 0 , -1};

        // first and last col

        for(int i = 0 ; i< rows ; i++ ){
            // first col

            if(!visited[i][0] && grid[i][0] ==1){
                dfs(i, 0 , grid , visited ,delrow , delcol );
            }
            // last col
            if(!visited[i][col-1] and grid[i][col-1] ==1){
                dfs (i , col -1 ,  grid , visited , delrow , delcol);
            }
        }

        // first and last row
        for( int i = 0 ; i < col ;i++){
            // first row
            if(grid[0][i] == 1 and !visited[0][i]){
                dfs(0 , i , grid , visited , delrow , delcol);
            }
            // last row
            if( grid[rows-1][i] == 1 and !visited[rows-1][i]){
                dfs( rows -1 , i , grid , visited , delrow , delcol);
            }
        }


        // compare with orginal grid

        int ans  = 0;

        for(int i =0 ; i< rows ; i++){
            for(int j =0 ; j< col ;j++){
                if(grid[i][j] ==1 and visited[i][j]==0){
                    ans++;
                }
            }
        }

        return ans;
        
    }
};