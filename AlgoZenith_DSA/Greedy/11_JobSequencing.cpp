/*

Job Sequencing Problem
Difficulty: MediumAccuracy: 34.51%Submissions: 257K+Points: 4
Given a set of n jobs where each jobi has a deadline and profit associated with it.

Each job takes 1 unit of time to complete and only one job can be scheduled at a time. We earn the profit associated with a job if and only if the job is completed by its deadline.

Find the number of jobs done and the maximum profit.

Note: Jobs will be given in the form (Jobid, Deadline, Profit) associated with that Job. Deadline of the job is the time on or before which job needs to be completed to earn the profit.

Examples :

Input: Jobs = [[1,4,20],[2,1,1],[3,1,40],[4,1,30]]
Output: 2 60
Explanation: Job1 and Job3 can be done with maximum profit of 60 (20+40).
Input: Jobs = [[1,2,100],[2,1,19],[3,2,27],[4,1,25],[5,1,15]]
Output: 2 127
Explanation: 2 jobs can be done with maximum profit of 127 (100+27).
*/

#include<bits/stdc++.h>
using namespace std;

struct Job 
{ 
    int id;	 // Job Id 
    int dead; // Deadline of job 
    int profit; // Profit if job is over before or on deadline 
};

class Solution{

        public :
        static bool comp(Job j1 , Job j2){
                return j1.profit > j2.profit;
        }

        vector<int> JobScheduling(Job arr[] , int n){

                // sort the job array according to highest profit

                sort(arr , arr + n , comp);

                int cnt =0 , profit = 0 , maxdead = -1;

                // find maximum deadline

                for(int i = 0 ; i< n ;i++){
                        maxdead = max(maxdead , arr[i].dead);
                }


                // find deadline array

                vector<int> deadline(maxdead +1 , -1);


                for(int i =0 ;i < n;i++){

                        for(int j = arr[i].dead ; j>=1 ;j--){

                                if(deadline[j]==-1){
                                        deadline[j] =  arr[i].dead;
                                        cnt++;
                                        profit += arr[i].profit;
                                        break;
                                }
                        }
                }

                return {cnt , profit};
        }



};