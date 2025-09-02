#include <iostream>
#include <vector>
using namespace std;


int maxcoins(int A[], int siz) {
    // Create an array nums with extra boundaries as 1
    int nums[siz + 2];
    int n = 1;

    // Copy original array values to nums with boundaries 1 at both ends
    for (int i = 0; i < siz; i++) {
        if (A[i] > 0) { // Ensure positive values
            nums[n] = A[i];
            n++;
        }
    }
    nums[0] = nums[n] = 1; // Boundary elements as 1
    n++; // Adjust n to include boundaries

    // Create a DP table initialized to zero
    int dp[n][n] = {};

    // Fill DP table
    for (int j = 2; j < n; j++) { // Length of subarray
        for (int left = 0; left < n - j; left++) { // Left boundary
            int right = left + j; // Right boundary
            // Calculate maximum coins for subarray nums[left+1] to nums[right-1]
            for (int i = left + 1; i < right; i++) {
                dp[left][right] = max(
                    nums[left] * nums[i] * nums[right] + dp[left][i] + dp[i][right],
                    dp[left][right]
                );
            }
        }
    }

    // The answer is in dp[0][n-1], the entire range
    return dp[0][n - 1];
}

int main() {
    int siz;
    cin >> siz;
    int A[siz];
    for (int i = 0; i < siz; i++)
        cin >> A[i];

    int ans = maxcoins(A, siz);
    cout << ans << endl;
    return 0;
}
