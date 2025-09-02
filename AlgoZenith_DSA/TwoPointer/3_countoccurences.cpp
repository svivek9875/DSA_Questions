/*
Count Occurences of Anagrams
Difficulty: MediumAccuracy: 48.09%Submissions: 78K+Points: 4
Given a word pat and a text txt. Return the count of the occurrences of anagrams of the word in the text.

Example 1:

Input:
txt = forxxorfxdofr
pat = for
Output: 3
Explanation: for, orf and ofr appears
in the txt, hence answer is 3.
Example 2:

Input:
txt = aabaabaa
pat = aaba
Output: 4
Explanation: aaba is present 4 times
in txt.
Your Task:
Complete the function search() which takes two strings pat, txt, as input parameters and returns an integer denoting the answer. 
You don't need to print answer or take inputs.

Expected Time Complexity: O(N)
Expected Auxiliary Space: O(26) or O(256)

Constraints:
1 <= |pat| <= |txt| <= 105
Both strings contain lowercase English letters.

 

Seen this question in a real 
*/

#include <bits/stdc++.h>
using namespace std;

class Solution{
public:
	int search(string pat, string txt) {
	    // code here
	    
	     std::unordered_map<char, int> mp;   // Frequency map for pattern
        std::unordered_map<char, int> mp2;  // Frequency map for sliding window in text
        int i = 0, j = 0;
        
        // Fill the frequency map for the pattern
        for(char c : pat) {
            mp[c]++;
        }
        
        int cnt = 0;
        int k = pat.length();  // Window size is the length of the pattern
        
        // Start sliding window
        while (j < txt.length()) {
            // Add current character in the sliding window
            mp2[txt[j]]++;
            
            // If window size is smaller than pattern length, just expand the window
            if (j - i + 1 < k) {
                j++;
            }
            // If window size matches pattern length
            else if (j - i + 1 == k) {
                // Compare the frequency maps
                if (mp2 == mp) {
                    cnt++;
                }
                
                // Slide the window by removing the leftmost character (txt[i])
                mp2[txt[i]]--;
                if (mp2[txt[i]] == 0) {
                    mp2.erase(txt[i]);  // Remove the character if its count becomes zero
                }
                
                // Move the window forward
                i++;
                j++;
            }
        }
        
        return cnt;
	}

};