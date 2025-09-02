/*
Given string str, find the length of the longest repeating subsequence such that it can be found twice in the given string.

The two identified subsequences A and B can use the same ith character from string str if and only if that ith character has different indices in A and B. For example, A = "xax" and B = "xax" then the index of first "x" must be different in the original string for A and B.

Example 1:

Input:
str = "axxzxy"
Output: 2
Explanation:
The given array with indexes looks like
a x x z x y 
0 1 2 3 4 5

The longest subsequence is "xx". 
It appears twice as explained below.

subsequence A
x x
0 1  <-- index of subsequence A
------
1 2  <-- index of str 
*/

#include<bits/stdc++.h>
using namespace std;



int LongestRepeatingSubsequence(string str){
		    // Code here
		    string b = str;
		    
		    int n= str.length();
		    int t[n+1][n+1];
		    
		    for(int i =0;i<n+1;i++){
		        for(int j=0 ; j<n+1 ;j++){
		            if(i==0 or j==0){
		                t[i][j] = 0;
		            }
		        }
		    }
		    
		    for(int i =1;i<n+1;i++){
		        for(int j=1 ; j<n+1 ;j++){
		            if(str[i-1] == b[j-1]  && i!=j){
		                t[i][j] = 1+ t[i-1][j-1];
		            }
		            else{
		                t[i][j] = max(t[i-1][j] , t[i][j-1]);
		            }
		        }
		    }
		    
		  //  string a ="";
		    
		  //  int i=n , j=n;
		    
		  //  while(i>0 && j>0){
		        
		  //      if(str[i-1] == b[j-1]){
		  //          a = str[i-1] +a;
		  //          i--;
		  //          j--;
		  //      }
		  //      else if(t[i][j-1] > t[i-1][j]){
		  //          j--;
		  //      }
		  //      else{
		  //          i--;
		  //      }
		  //  }
		    
		    
		  //  return a;
		  
		  return t[n][n];
		}