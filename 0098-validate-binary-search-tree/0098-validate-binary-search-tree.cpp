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
void inorder(TreeNode*root ,bool &temp,long long&prev){
    if(root==nullptr||temp==false)return ;
    inorder(root->left,temp,prev);
    if(root->val<=prev){
        temp=false;
        return;
    }
    prev=root->val;
    inorder(root->right,temp,prev);


}
    bool isValidBST(TreeNode* root) {
        long long prev=LONG_LONG_MIN;
        bool temp=true;
        inorder(root,temp,prev);
        return temp;

    }
};