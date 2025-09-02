 
#include<bits/stdc++.h>
using namespace std;


 
 
 bool subsetSum(vector<int> & arr , int sum){
    // initializing dp array

    bool t[arr.size()+1][sum+1];

    // base conditions

    for(int i =0 ;i< arr.size() +1 ;i++){
        for(int j=0 ;j< sum+1;j++){
            if(i==0)
            t[i][j] = false;
            if(j==0)
            t[i][j] = true;
        }
    }

    // Building dp array

    for(int i =1 ; i< arr.size() +1 ; i++){
        for(int j=1 ; j< sum+1 ; j++){
            if(arr[i-1] <= j){
                t[i][j] = t[i-1][j-  arr[i-1]] || t[i-1][j];
            }
            else{
                t[i][j] = t[i-1][j];
            }
        }
    }

    return t[arr.size()][sum];
   }
    bool canPartition(vector<int>& nums) {

        int sum =0;
        for(int i=0 ;i<nums.size() ;i++){
            sum +=nums[i];
        }

        if(sum & 1){
            return false;
        }
        else {
            return subsetSum(nums , sum/2);
        }
        
    }