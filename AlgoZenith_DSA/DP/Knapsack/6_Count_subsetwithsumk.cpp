 
#include<bits/stdc++.h>
using namespace std;


int perfectSum(int arr[], int n, int sum) {
    int mod = 1e9+7;

    int t[n+1][sum+1];

    // Initialize the dp array
    for (int i = 0; i <= n; i++) {
        for (int j = 0; j <= sum; j++) {
            if (i == 0) {
                t[i][j] = (j == 0) ? 1 : 0;  // Only t[0][0] is 1, rest are 0
            } else {
                t[i][j] = 0;  // Initialize the rest with 0
            }
        }
    }

    // Fill the dp array
    for (int i = 1; i <= n; i++) {
        for (int j = 0; j <= sum; j++) {
            if (arr[i-1] <= j) {
                t[i][j] = (t[i-1][j-arr[i-1]] + t[i-1][j]) % mod;
            } else {
                t[i][j] = t[i-1][j] % mod;
            }
        }
    }

    return t[n][sum] % mod;
}