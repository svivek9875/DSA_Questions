/*

5. Longest Palindromic Substring
Solved
Medium
Topics
Companies
Hint
Given a string s, return the longest 
palindromic
 
substring
 in s.

 

Example 1:

Input: s = "babad"
Output: "bab"
Explanation: "aba" is also a valid answer.
Example 2:

Input: s = "cbbd"
Output: "bb"
 

Constraints:

1 <= s.length <= 1000
s consist of only digits and English letters.

*/
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    string longestPalindrome(string s) {
        
        string res ="";
        int reslen =0;

        for(int i =0 ; i< s.length() ; i++){
            // even length

            int l=i , r=i;
            while(l>=0 and r<s.length() and s[l] == s[r]){
                if(r-l+1 > reslen){
                    res = s.substr(l,r-l+1);
                    reslen = r-l+1;
                }
                l--, r++;
            }

            l = i , r = i+1;
            while(l>=0 and r<s.length() and s[l] == s[r]){
                if(r-l+1 > reslen){
                    res = s.substr(l,r-l+1);
                    reslen = r-l+1;
                }
                l--, r++;
            }


        }

        return res;
    }
};