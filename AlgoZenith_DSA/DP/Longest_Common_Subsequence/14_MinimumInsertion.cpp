/*
1312. Minimum Insertion Steps to Make a String Palindrome
Solved
Hard
Topics
Companies
Hint
Given a string s. In one step you can insert any character at any index of the string.

Return the minimum number of steps to make s palindrome.

A Palindrome String is one that reads the same backward as well as forward.

 

Example 1:

Input: s = "zzazz"
Output: 0
Explanation: The string "zzazz" is already palindrome we do not need any insertions.
Example 2:

Input: s = "mbadm"
Output: 2
Explanation: String can be "mbdadbm" or "mdbabdm".
Example 3:

Input: s = "leetcode"
Output: 5
Explanation: Inserting 5 characters the string becomes "leetcodocteel".
 

Constraints:

1 <= s.length <= 500
s consists of lowercase English letters.

*/


#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minInsertions(string s) {
        int n= s.length();
        string r = s;
        reverse(r.begin() , r.end());

        int t[n+1][n+1];

        for(int i=0; i< n+1;i++){
            for(int j=0; j<n+1;j++){
                if(i==0 or j==0){
                    t[i][j] =0;
                }
            }
        }

         for(int i=1; i< n+1;i++){
            for(int j=1; j<n+1;j++){
                if(s[i-1] == r[j-1]){
                    t[i][j] = 1 + t[i-1][j-1];
                }
                else {
                    t[i][j] = max(t[i-1][j] , t[i][j-1]);
                }
            }
        }

        return n - t[n][n];
        
    }
};

// same as no of deletion