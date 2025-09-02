/*
Problem statement
You have been given a sorted array/list 'arr' consisting of ‘n’ elements. You are also given an integer ‘k’.



Now, your task is to find the first and last occurrence of ‘k’ in 'arr'.



Note :
1. If ‘k’ is not present in the array, then the first and the last occurrence will be -1. 
2. 'arr' may contain duplicate elements.


Example:
Input: 'arr' = [0,1,1,5] , 'k' = 1

Output: 1 2

Explanation:
If 'arr' = [0, 1, 1, 5] and 'k' = 1, then the first and last occurrence of 1 will be 1(0 - indexed) and 2.
*/

#include <bits/stdc++.h>
using namespace std;

int first(vector<int> & nums , int target){
    int start = 0;
    int end = nums.size()-1;
    int res =-1;

    while(start <=end){
        int mid = start + (end-start)/2;

        if(target == nums[mid]){
            res = mid;
            end = mid-1;
        }
        else if( target < nums[mid]){
            end = mid -1;
        }
        else{
            start = mid +1;
        }
    }

    return res;
   }

   int last(vector<int> & nums , int target){
    int start = 0;
    int end = nums.size()-1;
    int res =-1;

    while(start <=end){
        int mid = start + (end-start)/2;

        if(target == nums[mid]){
            res = mid;
            start= mid +1;
        }
        else if( target < nums[mid]){
            end = mid -1;
        }
        else{
            start = mid +1;
        }
    }

    return res;
   }


pair<int, int> firstAndLastPosition(vector<int>& arr, int n, int k)
{
    // Write your code here

    pair<int, int> result;
        int f = first(arr , k);
        int l = last(arr , k);

       result = {f ,l};

        return result;
}
