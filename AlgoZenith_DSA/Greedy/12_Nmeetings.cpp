/*
N meetings in one room
Difficulty: EasyAccuracy: 45.3%Submissions: 284K+Points: 2
You are given timings of n meetings in the form of (start[i], end[i]) where start[i] is the start time of meeting i and end[i] is the finish time of meeting i. Return the maximum number of meetings that can be accommodated in a single meeting room, when only one meeting can be held in the meeting room at a particular time. 

Note: The start time of one chosen meeting can't be equal to the end time of the other chosen meeting.

Examples :

Input: n = 6, start[] = [1, 3, 0, 5, 8, 5], end[] =  [2, 4, 6, 7, 9, 9]
Output: 4
Explanation: Maximum four meetings can be held with given start and end timings. The meetings are - (1, 2), (3, 4), (5,7) and (8,9)
Input: n = 3, start[] = [10, 12, 20], end[] = [20, 25, 30]
Output: 1
Explanation: Only one meetings can be held with given start and end timings.
Expected Time Complexity: O(n*logn)
Expected Auxilliary Space: O(n)

Constraints:
1 ≤ n ≤ 105
0 ≤ start[i] < end[i] ≤ 106


*/

#include<bits/stdc++.h>
using namespace std;

class Solution{

         public:
    // Function to find the maximum number of meetings that can
    // be performed in a meeting room.
    
    struct meeting{
        int start ;
        int end;
        int pos;
    };
    static bool comp(meeting m1 , meeting m2){
        return m1.end < m2.end;
    }
    int maxMeetings(int n, int start[], int end[]) {
        // Your code here
        
       meeting meetings[n];
        for(int i = 0 ;i < n ;i++){
            meetings[i].start = start[i];
            meetings[i].end = end[i];
            meetings[i].pos = i+1;
            
            
            
        }
        
        sort(meetings , meetings + n , comp);

        int cnt = 1, freetime = meetings[0].end;
        vector<int> pos;
        pos.push_back(meetings[0].pos);
        
        for(int i =1 ;i < n ;i++){
            
            if(meetings[i].start > freetime){
                cnt++;
                freetime = meetings[i].end;
                pos.push_back(meetings[i].pos);
            }
        }
        
        return cnt;
    }

};