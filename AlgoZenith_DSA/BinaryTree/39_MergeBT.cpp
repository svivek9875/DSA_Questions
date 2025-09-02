/*
Description
Given two binary trees. We need to merge them into a new binary tree. The merge rule is that if two nodes overlap, then sum node values up as the new value of the merged node. Otherwise, the non-null node will be used as the node of new tree.

Input Format
The first line contains an integer T, (1 ≤ T ≤ 10^5), the number of test cases.

The first line of each test case contains an integer N, the length of the array representing the serialized representation of a tree1.

The next line contains N-space-separated distinct integers. 

The next line contains an integer M, the length of the array representing the serialized representation of a tree2.

The next line contains M-space-separated distinct integers. 

The input is given as a serialized representation of a tree.

The following function parses the input:

Node* getBinaryTree(vector<int> &num, int*ind)
*/



#include <bits/stdc++.h>

using namespace std;

struct Node {
    int val;
    Node *left, *right;
    Node(int x) : val(x), left(NULL), right(NULL) {}
};


Node *getMergedTree(Node * t1, Node * t2)
{
    // Complete the function.

    // base case if both trees are null
    if(t1 == NULL and t2 == NULL){
        return NULL;
    }
    if(t1 == NULL){
        return t2;
    }
    if(t2 == NULL){
        return t1;
    }

    Node * node = new Node(t1->val + t2->val);
    node->left = getMergedTree(t1->left , t2->left);
    node ->right = getMergedTree(t1->right , t2->right);

    return node;
}

Node* getBinaryTree(vector<int> &num, int*ind) {
    if(num[*ind] == -1)
        return NULL;
    Node* node = new Node(num[*ind]);
    (*ind)++;
    node->left = getBinaryTree(num,ind);
    (*ind)++;
    node->right = getBinaryTree(num,ind);
    return node;
}

void generateArray(Node* root, vector<int>&ans){
    if(root==NULL){
        ans.push_back(-1);
        return;
      }
    ans.push_back(root->val);
    generateArray(root->left,ans);
    generateArray(root->right,ans);
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);

    int t;
    cin >> t;
    while(t--){
        int n;
        cin>>n;
        assert(n<=1000000);
        vector<int>arr(n);
        for(int i=0;i<n;i++)
            cin>>arr[i];
        int ind = 0;
        Node* tree1 = getBinaryTree(arr,&ind);
        arr.clear();
        cin>>n;
        assert(n<=1000000);
        arr.resize(n);
        for(int i=0;i<n;i++)
            cin>>arr[i];
        ind = 0;
        Node* tree2 = getBinaryTree(arr,&ind);
        Node* mergedTree = getMergedTree(tree1,tree2);
        vector<int>ans;
        generateArray(mergedTree,ans);
        for(auto v:ans)cout<<v<<" ";
        cout<<"\n";
    }
    return 0;
}
