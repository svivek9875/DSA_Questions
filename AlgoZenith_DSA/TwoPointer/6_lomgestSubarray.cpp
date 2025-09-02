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


class Solution{
    public:
    int lenOfLongSubarr(int A[],  int N, int K) 
    { 
        // Complete the functioni
       int ans = 0 , i =0 , j=0;
       int sum =0;
       while(j < N){
           
           sum +=A[j];
           
           if(sum < K){
               j++;
           }
           else if(sum==K){
               ans = max(ans , j-i+1);
               
               i++;
               j++;
           }else if(sum > K){
               
               while(sum >K){
                   sum -=A[i];
                   i++;
               }
               
               if(sum == K){
                    ans = max(ans , j-i+1);
                    j++;
                   
               }
           }
           
       }
       
       return ans;
        
    } 

};