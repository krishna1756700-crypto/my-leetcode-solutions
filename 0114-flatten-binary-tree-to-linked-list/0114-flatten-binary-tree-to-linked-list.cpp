/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    void dfs(TreeNode*&prev,TreeNode*root){
        if(root==nullptr)return;
        TreeNode*temp1=root->left;
        TreeNode*temp2=root->right;
       if(prev!=nullptr){
        prev->right=root;
       } 
       prev=root;
        root->left=nullptr;
        dfs(prev,temp1);
        dfs(prev,temp2);
    }
    void flatten(TreeNode* root) {
        TreeNode*temp=nullptr;
        dfs(temp,root);

    }
};