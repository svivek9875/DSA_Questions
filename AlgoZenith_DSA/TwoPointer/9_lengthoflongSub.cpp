/*
Length of the longest substring
Difficulty: MediumAccuracy: 27.88%Submissions: 118K+Points: 4
Given a string S, find the length of the longest substring without repeating characters.


Example 1:

Input:
S = "geeksforgeeks"
Output:
7
Explanation:
Longest substring is
"eksforg".
Example 2:

Input:
S = "abdefgabef"
Output:
6
Explanation:
Longest substring are
"abdefg" , "bdefga" and "defgab".
 

Your Task:
You don't need to take input or print anything. Your task is to complete the function longestUniqueSubsttr() which takes a string S as and returns the length of the longest substring.

 

Expected Time Complexity: O(|S|).
Expected Auxiliary Space: O(K) where K is constant.


Constraints:
1 ≤ |S| ≤ 105
It is guaranteed that all characters of the String S will be lowercase letters from 'a' to 'z'

*/
#include <bits/stdc++.h>
using namespace std;
class Solution{
    public:
    int longestUniqueSubsttr(string S){
        //code
        
         int i = 0, j = 0, ans = 0;
        int n = S.length();
        unordered_map<char, int> mp; // using unordered_map for O(1) average time complexity

        while (j < n) {
            mp[S[j]]++;  // insert character into map and count frequency

            // Check if the current window has any repeating characters
            if (mp[S[j]] == 1) {  
                // No repeat in the current window
                ans = max(ans, j - i + 1);
                j++;
            } 
            else {
                // If there's a repeat, shrink the window from the left
                while (mp[S[j]] > 1) {
                    mp[S[i]]--;  // decrease the count of the leftmost character
                    if (mp[S[i]] == 0) {
                        mp.erase(S[i]);  // remove the character from map if count is 0
                    }
                    i++;  // move the left pointer
                }
                j++;  // move the right pointer
            }
        }
        return ans;  // re
    }
};