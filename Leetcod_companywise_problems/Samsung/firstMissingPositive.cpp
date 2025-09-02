/*
Given an unsorted integer array nums. Return the smallest positive integer that is not present in nums.

You must implement an algorithm that runs in O(n) time and uses O(1) auxiliary space.

 

Example 1:

Input: nums = [1,2,0]
Output: 3
Explanation: The numbers in the range [1,2] are all in the array.
Example 2:

Input: nums = [3,4,-1,1]
Output: 2
Explanation: 1 is in the array but 2 is missing.
Example 3:

Input: nums = [7,8,9,11,12]
Output: 1
Explanation: The smallest positive integer 1 is missing.
 


*/

#include<iostream>
using namespace std;



int abs(int i){
        return (i>=0) ? i : -1*i;
}

int main(){
        int n;
        cin>>n;

        int arr[n];

        for(int i =0 ;i<n ;i++){
                cin>>arr[i];
        }


        for(int i =0 ;i< n ;i++){
                if(arr[i] <= 0 or arr[i] > n){
                        arr[i] = n+1;
                }
        }


        for(int i =0 ;i < n ;i++){
                int index = abs(arr[i]);
                if(index<= n){
                        arr[index -1] = -1* abs(arr[index-1]);
                }
        }

        for(int i =0 ;i<n;i++){
                if(arr[i] > 0){
                        cout<< i+1<<endl;
                        return 0;
                }
        }
        cout<< n+1<<endl;
        return 0;
}