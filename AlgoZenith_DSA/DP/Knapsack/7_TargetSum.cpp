#include<bits/stdc++.h>
using namespace std;


    int countSubsetSum(vector<int>& nums , int sum){
        int n= nums.size();

        int t[n+1][sum+1];

        for(int i=0;i<n+1;i++){
            for(int j=0 ;j< sum+1;j++){
                if(i==0)
                t[i][j] =0;
                else if(j==0)
                t[i][j]=1;
            }
        }
         t[0][0]=1;

        for(int i=1;i<n+1;i++){
            for(int j=0 ; j< sum+1;j++){
                if(nums[i-1] <=j){
                    t[i][j] = t[i-1][j-nums[i-1]]+ t[i-1][j];
                }
                else if(nums[i-1]>j || nums[i-1]==0){
                    t[i][j] = t[i-1][j];
                }
            }
        }

        return t[n][sum];
    }
    int findTargetSumWays(vector<int>& nums, int target) {

        int sum =0;
        int numZero =0;
        for(int i=0;i<nums.size() ;i++){
            sum += nums[i];
            if(nums[i] ==0){
                numZero++;
            }
        }

        if(sum<target)
        return 0;

        if((sum+target)<0 || (sum+target)%2!=0)
        return 0;

        return countSubsetSum(nums , (sum+target)/2);


        
    }
int main(){
        int target = 3;
        vector<int> nums(8,0);
        nums.push_back(1);

        cout<<findTargetSumWays(nums , target);
}