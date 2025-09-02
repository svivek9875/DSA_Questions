#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {

        int total =0 , curmax =0 , curmin =0 , maxSum =nums[0] , minSum = nums[0];

        for(int a : nums){

                curmax = max(curmax +a , a);
                curmin = min(curmin+a ,a);
                maxSum = max(maxSum , curmax);
                minSum = min(minSum , curmin);

                total +=a;
        }


        return maxSum>0 ? max(maxSum , total - minSum) : maxSum;
    }
};