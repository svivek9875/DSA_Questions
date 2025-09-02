#include<iostream>
using namespace std;
#include<bits/stdc++.h>

 vector<int> nextGreaterElements(vector<int>& nums) {

       std::vector<int> ans;
    std::stack<int> st;

    // Fill the stack with elements (this simulates circular array behavior)
  
    for (int i = 0; i < nums.size(); i++) {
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

  
    return ans;
    }