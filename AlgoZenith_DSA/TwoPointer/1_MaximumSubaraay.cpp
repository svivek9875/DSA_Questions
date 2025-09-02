/*

Given an array of integers Arr of size N and a number K. Return the maximum sum of a subarray of size K.

NOTE*: A subarray is a contiguous part of any given array.

Example 1:

Input:
N = 4, K = 2
Arr = [100, 200, 300, 400]
Output:
700
Explanation:
Arr3  + Arr4 =700,
which is maximum.
Example 2:

Input:
N = 4, K = 4
Arr = [100, 200, 300, 400]
Output:
1000
Explanation:
Arr1 + Arr2 + Arr3 + Arr4 =1000,
which is maximum.
*/

// https://leetcode.com/discuss/interview-question/4486270/List-OF-all-Questions-of-Silding-Window-Questions/

#include <bits/stdc++.h>
using namespace std;

long maximumSumSubarray(int K, vector<int> &Arr , int N){
        // code here 
        
     long sum=0, ans =INT_MIN ;
     int i=0, j=0;
     
     while(j<N){
         
         sum = sum+Arr[j];
         
         if(j-i+1<K){
             j++;
         }
         else if(j-i+1==K){
             ans = max(sum , ans);
             sum = sum- Arr[i];
             
             i++ , j++;
             
         }
     }
     
     return ans;
    }