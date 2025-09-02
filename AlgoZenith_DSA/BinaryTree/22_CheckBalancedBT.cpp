/*
Given a binary tree, determine if it is 
height-balanced
.

 

Example 1:


Input: root = [3,9,20,null,null,15,7]
Output: true
Example 2:


Input: root = [1,2,2,3,3,null,null,4,4]
Output: false

*/

#include<bits/stdc++.h>
using namespace std;

  struct TreeNode {
      int val;
      TreeNode *left;
      TreeNode *right;
      TreeNode() : val(0), left(nullptr), right(nullptr) {}
      TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
      TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
  };

class Solution {
public:

    int depth(TreeNode * root){
        if(!root) return 0;
        return max(depth(root->left) , depth(root->right)) +1;
        
    }
    bool isBalanced(TreeNode* root) {

        if(!root)
        return true;

        int left = depth(root->left);
        int right = depth(root->right);

        return abs(left -right) <=1 && isBalanced(root->left) && isBalanced(root->right);
        
    }
};



class Solution2 {
public:
    // Helper function to return the height if balanced, otherwise -1.
    int checkBalance(TreeNode* root) {
        if (!root) return 0;  // Base case: empty tree has height 0

        int leftHeight = checkBalance(root->left);  // Recursively check left subtree
        if (leftHeight == -1) return -1;  // If left subtree is unbalanced, propagate -1

        int rightHeight = checkBalance(root->right);  // Recursively check right subtree
        if (rightHeight == -1) return -1;  // If right subtree is unbalanced, propagate -1

        // If the current node is unbalanced, return -1
        if (abs(leftHeight - rightHeight) > 1) return -1;

        // Return the height of the current node
        return max(leftHeight, rightHeight) + 1;
    }

    bool isBalanced(TreeNode* root) {
        return checkBalance(root) != -1;  // If -1 is returned, the tree is unbalanced
    }
};