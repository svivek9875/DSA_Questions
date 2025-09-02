/*
Given two strings word1 and word2, return the minimum number of steps required to make word1 and word2 the same.

In one step, you can delete exactly one character in either string.

 

Example 1:

Input: word1 = "sea", word2 = "eat"
Output: 2
Explanation: You need one step to make "sea" to "ea" and another step to make "eat" to "ea".
Example 2:

Input: word1 = "leetcode", word2 = "etco"
Output: 4
 

Constraints:

1 <= word1.length, word2.length <= 500
word1 and word2 consist of only lowercase English letters.


*/


// longest palindromic subsequence 

#include<bits/stdc++.h>
using namespace std;


  int minDistance(string word1, string word2) {
        int n=word1.length();
        int m = word2.length();

        int t[n+1][m+1];

        for(int i=0;i<n+1;i++){
            for(int j=0; j<m+1;j++){
                if(i==0 or j==0)
                t[i][j] =0;
            }
        }
        

          for(int i=1;i<n+1;i++){
            for(int j=1; j<m+1;j++){
               
               if(word1[i-1] ==word2[j-1]){
                t[i][j] = 1+ t[i-1][j-1];
               }
               else{
                t[i][j] = max(t[i-1][j] , t[i][j-1]);
               }
            }
        }

        return m+n - 2*t[n][m];
    }