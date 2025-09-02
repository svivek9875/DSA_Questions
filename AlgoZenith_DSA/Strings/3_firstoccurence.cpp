/*

28. Find the Index of the First Occurrence in a String
Solved
Easy
Topics
Companies
Given two strings needle and haystack, return the index of the first occurrence of needle in haystack, or -1 if needle is not part of haystack.

 

Example 1:

Input: haystack = "sadbutsad", needle = "sad"
Output: 0
Explanation: "sad" occurs at index 0 and 6.
The first occurrence is at index 0, so we return 0.
Example 2:

Input: haystack = "leetcode", needle = "leeto"
Output: -1
Explanation: "leeto" did not occur in "leetcode", so we return -1.
 

Constraints:

1 <= haystack.length, needle.length <= 104
haystack and needle consist of only lowercase English characters.
*/


#include<bits/stdc++.h>
using namespace std;

class Solution {
public:

    vector<int> calculateZ(string s){

        int n= s.length();
        vector<int> Z(n);

        int L= 0 , R=0;

        for(int i =1 ; i< n ;i++){
                if(i>R){
                        L= R = i;
                        while(R<n && s[R-L] == s[R])R++;
                        Z[i]= R-L;
                        R--;
                }else {
                        int k = i-L;
                        if(Z[k] < R- i+1 ){
                                Z[i] = Z[k];

                        }
                        else{
                                L=i;
                                while(R< n && s[R-L] == s[R])R++;
                                Z[i]= R-L;
                                R--;
                        }
                }

        }
        return Z;
 }
    int strStr(string haystack, string needle) {

        string str = needle + "@" + haystack;
        vector<int> Z = calculateZ(str);

        int len = needle.length();
        bool find = false;
        int ans ;

        for(int i =len+1 ; i<Z.size() ;i++){
            if(Z[i] == len){
                ans = i - len -1;
                find = true;
                break;

            }

        }

        if(find){
            return ans;
        }
        return -1;
        
    }
};