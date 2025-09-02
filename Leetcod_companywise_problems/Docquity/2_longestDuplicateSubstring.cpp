/*
Problem statement
You are given a string 'S' and you need to return the length of the longest duplicate substring in the given string. The occurrence of duplicate sub-strings can overlap also.

If there are many longest duplicate sub-string return any of them.

Detailed explanation ( Input/output format, Notes, Images )
Constraints
1 <= T <= 50
1 <= length of string <= 200

Time limit: 1 sec.
Sample Input 1
2
aaaab
abcde
Sample Output 1:
3
0
Explanation of the Sample Input 1:
In the first case, 'aaa' is the longest substring which has two occurrences, the first one starting at index '1' and the second one starting at index '2'(0 - based indexing).

In the second case, there is no substring that appears more than once. Thus answer is 0.
Sample Input 2
2
abcdea
aabbccaa
Sample Output 2
1
*/

#include <bits/stdc++.h>
using namespace std;


int longestduplicateSubstring(string s)
{
	// Write your code here.
	int n = s.length();

	vector<vector<int>> dp(n+1 , vector<int> (n+1 , 0));

	int maxlen =0;

	for(int i =1 ; i<=n ;i++){
		for(int j = i+1 ; j<=n ;j++){
			if(s[i-1]== s[j-1]){
				dp[i][j] = 1 + dp[i-1][j-1];
				maxlen = max(maxlen , dp[i][j]);
			}
		}
	}

	return maxlen;
}