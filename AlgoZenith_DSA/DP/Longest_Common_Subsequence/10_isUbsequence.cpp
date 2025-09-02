/*
Given two strings s and t, return true if s is a subsequence of t, or false otherwise.

A subsequence of a string is a new string that is formed from the original string by deleting some (can be none) of the characters without disturbing the relative positions of the remaining characters. (i.e., "ace" is a subsequence of "abcde" while "aec" is not).

 

Example 1:

Input: s = "abc", t = "ahbgdc"
Output: true
Example 2:

Input: s = "axc", t = "ahbgdc"
Output: false
 

Constraints:

0 <= s.length <= 100
0 <= t.length <= 104
s and t consist only of lowercase English letters.
 

Follow up: Suppose there are lots of incoming s, say s1, s2, ..., sk where k >= 109, and you want to check one by one to see if t has its subsequence. In this scenario, how would you change your code?

*/

#include<bits/stdc++.h>
using namespace std;


class Solution {
public:
    bool isSubsequence(string s, string t) {

        int n= s.length();
        int m = t.length();

       
        // if(n==0 and m==0){
        //     return true;
        // }
        //  if( m==0){
        //     return false;
        // }

        int tp[n+1][m+1];




         for(int i =0;i<n+1;i++){
		        for(int j=0 ; j<m+1 ;j++){
		            if(i==0 or j==0){
		                tp[i][j] = 0;
		            }
		        }
		    }
		    
		    for(int i =1;i<n+1;i++){
		        for(int j=1 ; j<m+1 ;j++){
		            if(s[i-1] == t[j-1]){
		                tp[i][j] = 1+ tp[i-1][j-1];
		            }
		            else{
		                tp[i][j] = max(tp[i-1][j] , tp[i][j-1]);
		            }
		        }
		    }

            if(tp[n][m] == n){
                return true;
            }
            return false;





        
    }
};