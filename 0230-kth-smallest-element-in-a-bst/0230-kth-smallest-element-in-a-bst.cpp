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
   int dfs(TreeNode*root){
    if(root==nullptr)return 0;
    return 1+dfs(root->left)+dfs(root->right);
   }
    int kthSmallest(TreeNode* root, int k) {
    
        int c=dfs(root->left);
        
        c++;
        if(c==k)return root->val;
        if(c<k)return kthSmallest(root->right,k-c);
        return kthSmallest(root->left,k);

    }
};