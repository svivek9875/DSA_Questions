/*
You are given a 2-dimensional array/list having N rows and M columns, which is filled with ones(1) and zeroes(0). 1 signifies land, and 0 signifies water.

A cell is said to be connected to another cell, if one cell lies immediately next to the other cell, in any of the eight directions (two vertical, two horizontal, and four diagonals).

A group of connected cells having value 1 is called an island. Your task is to find the number of such islands present in the matrix.

Detailed explanation ( Input/output format, Notes, Images )
Constraints :
1 <= N <= 10^3 
1 <= M <= 10^3
0 <= ARR[i][j] <= 1

Time limit: 1sec
Sample Input 1 :
4 5
0 1 1 0 0
1 0 0 1 0
0 0 1 0 0
1 0 0 0 1
Sample Output 1 :
3
Explanation For Sample Input 1 :
The first island of connected 1s is signified by: {0, 1}, {0, 2}, {1, 0}, {1, 3}, {2, 2}.

The second island being: {3, 0}.

The third island being: {3, 4}.
Sample Input 2 :
4 4
1 0 0 1
0 1 1 0
0 1 1 0
1 0 0 1
Sample Output 2 :
1
*/

#include<bits/stdc++.h>
using namespace std;



void dfs(int row , int col ,int** arr ,  vector<vector<int>>  & visited ,vector<vector<int>> &directions , 
int n , int m ){

   visited[row][col] =1 ;

   for(int  i = 0  ; i< 8 ; i++){

      int newr = row + directions[i][0];
      int newc = col + directions[i][1];

      if(newr>=0 and newr < n and newc>=0 and newc < m and !visited[newr][newc] and arr[newr][newc]==1){
         dfs(newr , newc , arr ,visited , directions , n , m);
      }
   }

}

int getTotalIslands(int** arr, int n, int m)
{
   // Write your code here.

   // visityed array

   vector<vector<int>> visited(n , vector<int> ( m , 0));

   vector<vector<int>> directions  = {{-1 , -1 } , { -1 , 0}  , { -1 , 1} , {0 , -1 } , {0 ,1} , {1 , -1},
   {1, 0} , {1 ,1}};

   int ans  =0 ;

   for(int i =0 ; i< n ;i++){
      for(int j =0 ; j<m ;j++){

         if(!visited[i][j] and arr[i][j] ==1){
            dfs(i , j , arr , visited , directions , n , m);
            ans++;

         }
      }
   }

   return ans;

}
