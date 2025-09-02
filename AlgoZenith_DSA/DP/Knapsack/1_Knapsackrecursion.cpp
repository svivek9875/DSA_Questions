
#include<bits/stdc++.h>
using namespace std;

int knapsack(int wt[] , int val[] , int w , int n){

        //base conditon
        if(n==0 || w==0){
                return  0;
        }

        // recursion 
        // case 1

        if(wt[n-1] <=w){
                return max(val[n-1] + knapsack(wt , val , w- wt[n-1]  , n-1) , knapsack(wt , val , w ,n-1));

        }

        // case 2
        else if(wt[n-1] > w){
                return knapsack(wt , val , w , n-1);
        }
}