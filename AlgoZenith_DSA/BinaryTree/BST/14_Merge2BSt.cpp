/*
Merge two BST 's
Difficulty: MediumAccuracy: 64.95%Submissions: 78K+Points: 4
Given two BSTs, return elements of merged BSTs in sorted form.

Examples :

Input:
BST1:
       5
     /   \
    3     6
   / \
  2   4  
BST2:
        2
      /   \
     1     3
            \
             7
            /
           6
Output: 1 2 2 3 3 4 5 6 6 7
Explanation: After merging and sorting the two BST we get 1 2 2 3 3 4 5 6 6 7.
Input:
BST1:
       12
     /   
    9
   / \    
  6   11
BST2:
      8
    /  \
   5    10
  /
 2
Output: 2 5 6 8 9 10 11 12
Explanation: After merging and sorting the two BST we get 2 5 6 8 9 10 11 12.
Expected Time Complexity: O((m+n)*log(m+n))
Expected Auxiliary Space: O(Height of BST1 + Height of BST2 + m + n)

Constraints:

*/

#include<bits/stdc++.h>
using namespace std;


struct Node {
    int data;
    Node *left;
    Node *right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
};

class Solution {
  public:
    // Function to return a list of integers denoting the node
    // values of both the BST in a sorted order.
    
    vector<int> merge(vector<int> &a , vector<int> &b){
        
        int n1= a.size() , n2 = b.size() , i =0 , j=0 , k=0;
        vector<int> ans(n1 + n2);
        while(i < n1 and j<n2){
            if(a[i] < b[j]){
                ans[k++] = a[i++];
            }else{
                ans[k++] = b[j++];
            }
        }
        
        while(i<n1){
            ans[k++] = a[i++];
        }
        
        while(j< n2){
            ans[k++] = b[j++];
        }
        
        return ans;
    }
    
    void inorder(Node * root , vector<int> & nums){
        if(root== NULL){
            return;
        }
        
        inorder(root->left , nums);
        nums.push_back(root->data);
        inorder(root->right , nums);
        
        
    }
    
    
    vector<int> merge(Node *root1, Node *root2) {
        // Your code here
        vector<int> num1 , num2;
        inorder(root1 , num1);
        inorder(root2 , num2);
        
        vector<int> ans = merge(num1 , num2);
        return ans;
    }
};