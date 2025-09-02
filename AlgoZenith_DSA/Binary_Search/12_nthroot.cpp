int func(int mid, int m, int n) {
    long long ans = 1;
    
    for(int i = 1; i <= n; i++) {
        ans = ans * mid;
        if(ans > m) {
            return 2; // Exceeded m
        }
    }
    if(ans == m) {
        return 1; // Found exact match
    }
    return 0; // Less than m
}

int NthRoot(int n, int m) {
    // Code here.
    int low = 1, high = m, ans = -1;
    
    while(low <= high) {
        int mid = low + (high - low) / 2;
        int midN = func(mid, m, n);
        
        if(midN == 1) {
            return mid;
        } else if(midN == 0) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return -1;
}