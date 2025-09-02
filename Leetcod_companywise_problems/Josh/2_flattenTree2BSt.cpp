/*
You are given a binary tree consisting of 'n' nodes.



Convert the given binary tree into a linked list where the linked list nodes follow the same order as the pre-order traversal of the given binary tree.



Use the right pointer of the binary tree as the “next” pointer for the linked list and set the left pointer to NULL.



Use these nodes only. Do not create extra nodes.



Example :
Input: Let the binary be as shown in the figure:

*/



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
   TreeNode * prev;

   void preorder(TreeNode * cur){
    if(!cur) return;

    if(prev){
        prev->left = nullptr;
        prev->right = cur;
    }

    TreeNode * r = cur->right;
    prev= cur;

    preorder(cur->left);
    preorder(r);
   }
    void flatten(TreeNode* root) {
        prev= nullptr;
        preorder(root);
        
    }
};