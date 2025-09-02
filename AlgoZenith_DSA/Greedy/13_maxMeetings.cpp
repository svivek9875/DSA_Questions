/*
Maximum Meetings in One Room
Difficulty: MediumAccuracy: 33.57%Submissions: 65K+Points: 4
There is one meeting room in a firm. There are N meetings in the form of (S[i], F[i]) where S[i] is the start time of meeting i and F[i] is the finish time of meeting i. The task is to find the maximum number of meetings that can be accommodated in the meeting room. You can accommodate a meeting if the start time of the meeting is strictly greater than the finish time of the previous meeting. Print all meeting numbers.

Note: If two meetings can be chosen for the same slot then choose meeting that finishes earlier.

Example 1:

Input:
N = 6
S = {1,3,0,5,8,5}
F = {2,4,6,7,9,9} 
Output:
{1,2,4,5}
Explanation:
We can attend the 1st meeting from (1 to 2), then the 2nd meeting from (3 to 4), then the 4th meeting from (5 to 7), and the last meeting we can attend is the 5th from (8 to 9). It can be shown that this is the maximum number of meetings we can attend.
Example 2:

Input:
N = 1
S = {3}
F = {7}
Output:
{1}
Explanation:
Since there is only one meeting, we can attend the meeting.
Your Task:

You don't need to read input or print anything. Your task is to complete the function maxMeetings() which takes the arrays S, F, and its size N as inputs and returns the meeting numbers we can attend in sorted order.

Expected Time Complexity: O(N*log(N))
Expected Auxiliary Space: O(N)
*/

#include<bits/stdc++.h>
using namespace std;


class Solution{

        public:

   struct meeting{
       int start;
       int end;
       int pos;
   };
   
   static bool comp(meeting m1 , meeting m2){
       return m1.end < m2.end;
   }
    vector<int> maxMeetings(int N,vector<int> &S,vector<int> &F){
        
        // create meetings struct
        meeting meetings[N];
        
        for(int i =0 ; i<N ;i++){
            meetings[i].start = S[i];
            meetings[i].end = F[i];
            meetings[i].pos = i+1;
        }
        
        // sorting acc to end time in asc order
        
        sort(meetings , meetings + N , comp);
        
        vector<int> pos;
        int freetime = meetings[0].end;
        pos.push_back(meetings[0].pos);
        
        for(int i=1 ; i<N ;i++){
            
            if(meetings[i].start > freetime){
                freetime = meetings[i].end;
                pos.push_back(meetings[i].pos);
            }
        }
        sort(pos.begin() , pos.end());
        return pos;
        
    }
};