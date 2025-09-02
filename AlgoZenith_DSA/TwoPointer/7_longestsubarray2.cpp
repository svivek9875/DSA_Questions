/*
Longest Sub-Array with Sum K
Difficulty: MediumAccuracy: 24.64%Submissions: 414K+Points: 4
Given an array arr containing n integers and an integer k. Your task is to find the length of the longest Sub-Array with the sum of the elements equal to the given value k.

Examples:

Input : n = 6, arr[] = {10, 5, 2, 7, 1, 9}, k = 15
Output : 4
Explanation: The sub-array is {5, 2, 7, 1}.
Input : n= 3, arr[] = {-1, 2, 3}, k = 6
Output : 0
Explanation: There is no such sub-array with sum 6.
Expected Time Complexity: O(n).
Expected Auxiliary Space: O(n).

Constraints:
1<=n<=105
-105<=arr[i], K<=105
*/



#include <bits/stdc++.h>
using namespace std;


 int lenOfLongSubarr(int A[],  int N, int K) 
    { 
        // Complete the functioni
       std::unordered_map<int, int> sum_map;
        int sum = 0;  // Initialize sum of elements
        int max_len = 0;  // To store the length of the longest sub-array
        
        // Traverse through the given array
        for (int i = 0; i < N; i++) {
            sum += A[i];  // Add the current element to the cumulative sum
            
            // If sum equals K, we found a sub-array starting from index 0
            if (sum == K) {
                max_len = i + 1;
            }
            
            // If (sum - K) is found in the map, we have found a sub-array
            if (sum_map.find(sum - K) != sum_map.end()) {
                max_len = std::max(max_len, i - sum_map[sum - K]);
            }
            
            // Only add the current sum to the map if it is not already present
            if (sum_map.find(sum) == sum_map.end()) {
                sum_map[sum] = i;
            }
        }
        
        return max_len;  // R
        
    } 
