#include<iostream>
using namespace std;
#include<bits/stdc++.h>


vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        vector<int> ans;
        stack<int> st;

        for(int i=nums2.size()-1 ;i>=0 ;i--){

            if(st.empty()){
                ans.push_back(-1);
            }
            else if(nums2[i]< st.top() && st.size()>0){
                ans.push_back(st.top());
            }
            else if(nums2[i]> st.top() && st.size()>0){

                while(st.size() >0 && st.top()<= nums2[i]){
                    st.pop();
                }
                if(st.empty()){
                     ans.push_back(-1);

                }
                else{
                    ans.push_back(st.top());

                }

            }
            st.push(nums2[i]);
        }

        reverse(ans.begin() , ans.end());

        
        
    }