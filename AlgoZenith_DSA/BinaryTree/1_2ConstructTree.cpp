/*
105. Construct Binary Tree from Preorder and Inorder Traversal
Solved
Medium
Topics
Companies
Given two integer arrays preorder and inorder where preorder is the preorder traversal of a binary tree and inorder is the inorder traversal of the same tree, construct and return the binary tree.

 

Example 1:


Input: preorder = [3,9,20,15,7], inorder = [9,3,15,20,7]
Output: [3,9,20,null,null,15,7]
Example 2:

Input: preorder = [-1], inorder = [-1]
Output: [-1]
 

Constraints:

1 <= preorder.length <= 3000
inorder.length == preorder.length
-3000 <= preorder[i], inorder[i] <= 3000
preorder and inorder consist of unique values.
Each value of inorder also appears in preorder.
preorder is guaranteed to be the preorder traversal of the tree.
inorder is guaranteed to be the inorder traversal of the tree.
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

    TreeNode * buildtree(vector<int> &preorder  , int prestart , int preend , vector<int> &inorder , int instart , int inend , map<int ,int> &inMap ){

        // check

        if(prestart > preend or instart > inend){
            return NULL;
        }
        
        // root will be the start of preorder
        TreeNode * root = new TreeNode(preorder[prestart]);

        int inRoot = inMap[root->val];
        int numsleft = inRoot - instart;

        root->left = buildtree(preorder , prestart +1 , prestart + numsleft , inorder , instart , inRoot - 1 , inMap);
        root->right = buildtree(preorder , prestart + numsleft  +1 , preend , inorder , inRoot +1 , inend , inMap);

        return root;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {

        map<int , int> inMap;
        for(int i= 0 ; i< preorder.size() ;i++){
            inMap[inorder[i]] = i;
        }

        TreeNode * root = buildtree(preorder , 0 , preorder.size() -1 , inorder , 0
                                    , inorder.size() -1 , inMap);
        
        return root;
    }
};
 