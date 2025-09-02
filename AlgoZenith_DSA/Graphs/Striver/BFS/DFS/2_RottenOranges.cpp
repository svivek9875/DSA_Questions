/*
You are given an m x n grid where each cell can have one of three values:

0 representing an empty cell,
1 representing a fresh orange, or
2 representing a rotten orange.
Every minute, any fresh orange that is 4-directionally adjacent to a rotten orange becomes rotten.

Return the minimum number of minutes that must elapse until no cell has a fresh orange. If this is impossible, return -1.

 

Example 1:


Input: grid = [[2,1,1],[1,1,0],[0,1,1]]
Output: 4
Example 2:

Input: grid = [[2,1,1],[0,1,1],[1,0,1]]
Output: -1
Explanation: The orange in the bottom left corner (row 2, column 0) is never rotten, because rotting only happens 4-directionally.
Example 3:

Input: grid = [[0,2]]
Output: 0
Explanation: Since there are already no fresh oranges at minute 0, the answer is just 0.
 

Constraints:

m == grid.length
n == grid[i].length
1 <= m, n <= 10
grid[i][j] is 0, 1, or 2.

*/



#include <bits/stdc++.h>
using namespace std;


class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {

        // rows and columns
        int m = grid.size()  , n = grid[0].size();

        // visited array
        vector<vector<int>> visited = grid;

        //queue for storing rotten oranges
        queue<pair<int , int>> q;
        int countfo = 0;

        for(int i = 0 ; i< m ; i++){
            for(int j =0  ; j<n ;j++){

                if(visited[i][j]==1){
                    countfo++;
                }
                if(visited[i][j]==2){
                    // rotten oranges
                    q.push({i , j});
                }
            }
        }

        // if no fresh oranges
        if(countfo==0){
            return 0;
        }

        // if q is empty -> oranges can't be rotten
        if(q.empty()){
            return -1;
        }
        

        int minutes= -1;

        vector<pair<int , int>> dirs = {{1, 0} , {-1, 0} , {0 , 1} , {0 , -1}};

        while(!q.empty()){

            int size = q.size();


            while(size--){

                auto [x , y] = q.front();
                q.pop();

                for(auto [dx , dy] : dirs){
                    int i = x+dx;
                    int  j = y +dy;


                    // checking
                    if(i>=0 and i < m and j>=0 and j<n and visited[i][j]==1){
                        visited[i][j] =2;
                        countfo--;
                        q.push({i , j});
                    }
                }
            }
            minutes++;

        }  

        if(countfo ==0){
            return minutes;
        }  
        return -1;


    }
};