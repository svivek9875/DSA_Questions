#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
   
   int minElement(vector<int>& nums){
     int left = 0, right = nums.size() - 1;

        while(left < right) {
            int mid = left + (right - left) / 2;
            if(nums[mid] < nums[right]) {
                right = mid;
            } else {
                left = mid + 1;
            }
        }

        return left;
   }
   int binarySearch(vector<int> & nums , int target , int start , int end){

    while(start<=end){
        int mid = start + (end-start)/2;

        if(nums[mid] == target){
            return mid;
        }
        else if(nums[mid] > target){
            end = mid-1;
        }
        else{
            start = mid+1;
        }
    }
    return -1;
   }
    int search(vector<int>& nums, int target) {

        int minIndex = minElement(nums);
        int a = binarySearch(nums , target , 0 , minIndex);
        int b = binarySearch(nums , target , minIndex, nums.size()-1);

        if(a==-1 && b==-1){
            return -1;
        }
        if(a!=-1){
            return a;
        }else{
            return b;
        }
        
    }
};