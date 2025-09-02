/*
Given a string s, find the longest palindromic subsequence's length in s.

A subsequence is a sequence that can be derived from another sequence by deleting some or no elements without changing the order of the remaining elements.

 

Example 1:

Input: s = "bbbab"
Output: 4
Explanation: One possible longest palindromic subsequence is "bbbb".
Example 2:

Input: s = "cbbd"
Output: 2
Explanation: One possible longest palindromic subsequence is "bb".
*/


#include<bits/stdc++.h>
using namespace std;



 int longestPalindromeSubseq(string s) {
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

        return t[n][n];
        
    }