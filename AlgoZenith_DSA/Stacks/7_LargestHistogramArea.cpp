/*
Given an array of integers heights representing the histogram's bar height where the width of each bar is 1, return the area of the largest rectangle in the histogram.

 

Example 1:


Input: heights = [2,1,5,6,2,3]
Output: 10
Explanation: The above is a histogram where width of each bar is 1.
The largest rectangle is shown in the red area, which has an area = 10 units.
Example 2:


Input: heights = [2,4]
Output: 4
 

Constraints:

1 <= heights.length <= 105
0 <= heights[i] <= 104

*/
#include<iostream>
using namespace std;
#include<bits/stdc++.h>  


 int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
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