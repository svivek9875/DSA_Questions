/*
Given a rows x cols binary matrix filled with 0's and 1's, find the largest rectangle containing only 1's and return its area.

 

Example 1:


Input: matrix = [["1","0","1","0","0"],["1","0","1","1","1"],["1","1","1","1","1"],["1","0","0","1","0"]]
Output: 6
Explanation: The maximal rectangle is shown in the above picture.
Example 2:

Input: matrix = [["0"]]
Output: 0
Example 3:

Input: matrix = [["1"]]
Output: 1
 

Constraints:

rows == matrix.length
cols == matrix[i].length
1 <= row, cols <= 200
matrix[i][j] is '0' or '1'.


*/
#include<iostream>
using namespace std;
#include<bits/stdc++.h>  




int MAH(vector<int> &heights , int n){

         int pseudo_left = -1, pseudo_right = n;

        vector<int> left(n), right(n);
        stack<pair<int, int>> stleft, stright;

        // Nearest smaller to the left
        for (int i = 0; i < n; ++i) {
            while (!stleft.empty() && stleft.top().second >= heights[i]) {
                stleft.pop();
            }
            if (stleft.empty()) {
                left[i] = pseudo_left;
            } else {
                left[i] = stleft.top().first;
            }
            stleft.push({i, heights[i]});
        }

        // Nearest smaller to the right
        for (int i = n - 1; i >= 0; --i) {
            while (!stright.empty() && stright.top().second >= heights[i]) {
                stright.pop();
            }
            if (stright.empty()) {
                right[i] = pseudo_right;
            } else {
                right[i] = stright.top().first;
            }
            stright.push({i, heights[i]});
        }

        vector<int> width(n), area(n);

        for (int i = 0; i < n; ++i) {
            width[i] = right[i] - left[i] - 1;
            area[i] = heights[i] * width[i];
        }

        int ans = INT_MIN;

        for (int i = 0; i < n; ++i) {
            ans = max(ans, area[i]);
        }

        return ans;

    }
    int maximalRectangle(vector<vector<char>>& matrix) {
        int n= matrix.size();
        int m = matrix[0].size();
        vector<int> v;

        for(int j=0 ; j< m;j++){
           if(matrix[0][j] =='0')
           v.push_back(0);
           else{
            v.push_back(1);
           }


        }
        int ans = MAH(v , m);

        for(int i=1 ;i<n ;i++){
            for(int j=0; j<m;j++){
                if(matrix[i][j] =='0'){
                    v[j] =0;
                }
                else{

                    v[j] = v[j] + 1;
                }
            }

            ans = max(ans , MAH(v , m));
        }

        return ans;

    }