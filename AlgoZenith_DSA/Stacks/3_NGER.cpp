  #include<iostream>
using namespace std;
#include<bits/stdc++.h>

 vector<int> nextGreaterElements(vector<int>& nums) {

       std::vector<int> ans;
    std::stack<int> st;

    // Fill the stack with elements (this simulates circular array behavior)
    for (int i = nums.size() - 1; i >= 0; i--) {
        st.push(nums[i]);
    }// only if we are given case to similate circular array

    for (int i = nums.size() - 1; i >= 0; i--) {
        while (!st.empty() && st.top() <= nums[i]) {
            st.pop();
        }
        if (st.empty()) {
            ans.push_back(-1);
        } else {
            ans.push_back(st.top());
        }
        st.push(nums[i]);
    }

    std::reverse(ans.begin(), ans.end()); // Reverse the result to maintain order
    return ans;
    }
