/*

1382. Balance a Binary Search Tree
Solved
Medium
Topics
Companies
Hint
Given the root of a binary search tree, return a balanced binary search tree with the same node values. If there is more than one answer, return any of them.

A binary search tree is balanced if the depth of the two subtrees of every node never differs by more than 1.

 

Example 1:


Input: root = [1,null,2,null,3,null,4,null,null]
Output: [2,1,3,null,null,null,4]
Explanation: This is not the only correct answer, [3,1,4,null,2] is also correct.
Example 2:


Input: root = [2,1,3]
Output: [2,1,3]
 

Constraints:

The number of nodes in the tree is in the range [1, 104].
1 <= Node.val <= 105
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

    void inorder(TreeNode * root ,  vector<TreeNode *> &nodes){

        // base case
        if(root == NULL){
            return;
        }


        inorder(root->left , nodes);
        nodes.push_back(root);
        inorder(root->right , nodes);
    }


    TreeNode * buildBST(vector<TreeNode *> & nodes , int start, int end){
         if(start > end){
            return NULL;
         }

         int mid = (start + end)/2;
         TreeNode * root = nodes[mid];

         root->left = buildBST(nodes , start , mid-1);
         root->right = buildBST(nodes , mid+1 , end);

         return root;
    }
    TreeNode* balanceBST(TreeNode* root) {

        vector<TreeNode *> nodes;
        inorder(root , nodes);
        int n = nodes.size();

        TreeNode * ans = buildBST(nodes , 0 , n-1 ) ;
        return ans;
        
    }
};