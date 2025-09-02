/*
97. Interleaving String
Solved
Medium
Topics
Companies
Given strings s1, s2, and s3, find whether s3 is formed by an interleaving of s1 and s2.

An interleaving of two strings s and t is a configuration where s and t are divided into n and m 
substrings
 respectively, such that:

s = s1 + s2 + ... + sn
t = t1 + t2 + ... + tm
|n - m| <= 1
The interleaving is s1 + t1 + s2 + t2 + s3 + t3 + ... or t1 + s1 + t2 + s2 + t3 + s3 + ...
Note: a + b is the concatenation of strings a and b.

 

Example 1:


Input: s1 = "aabcc", s2 = "dbbca", s3 = "aadbbcbcac"
Output: true
Explanation: One way to obtain s3 is:
Split s1 into s1 = "aa" + "bc" + "c", and s2 into s2 = "dbbc" + "a".
Interleaving the two splits, we get "aa" + "dbbc" + "bc" + "a" + "c" = "aadbbcbcac".
Since s3 can be obtained by interleaving s1 and s2, we return true.
Example 2:

Input: s1 = "aabcc", s2 = "dbbca", s3 = "aadbbbaccc"
Output: false
Explanation: Notice how it is impossible to interleave s2 with any other string to obtain s3.
Example 3:

Input: s1 = "", s2 = "", s3 = ""
Output: true
 

Constraints:

0 <= s1.length, s2.length <= 100
0 <= s3.length <= 200
s1, s2, and s3 consist of lowercase English letters.
 
*/
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int m , n ,N;
    int t[101][101];

    bool solve(int i , int j ,string &s1, string &s2, string &s3 ){

        if(i==m && j == n && i+j ==N){
            return true;
        }
        if(i+j >=N){
            return false;
        }

        if(t[i][j] !=-1){
            return t[i][j];
        }

        bool result = false;

        if(s1[i]== s3[i+j]){
            result = solve(i+1 , j , s1 ,s2 ,s3);
        }
        if(result == true){
            return t[i][j] = result;
        }

        if(s2[j] == s3[i+j]){
            result = solve(i , j+1, s1 , s2 ,s3);
        }

        return t[i][j] = result;
    }

   
    bool isInterleave(string s1, string s2, string s3) {
         m = s1.length();  // Initialize member variables
        n = s2.length();
        N = s3.length();

        if (N != m + n) {  // Quick check for length mismatch
            return false;
        }

        memset(t, -1, sizeof(t));

        return solve(0, 0, s1, s2, s3);

        
    }
};