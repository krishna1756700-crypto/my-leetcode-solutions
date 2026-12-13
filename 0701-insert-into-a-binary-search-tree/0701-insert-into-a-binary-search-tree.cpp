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
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        TreeNode*temp=root;
        while(temp!=nullptr){
            if(temp->val<val){
                if(temp->right==nullptr)break;
                temp=temp->right;
            }
            else if(temp->val>val){
                if(temp->left==nullptr)break;
                temp=temp->left;
            }
        }
        TreeNode* newnode=new TreeNode(val);
        if(temp==nullptr)return newnode;
        if(temp->val>val){
            temp->left=newnode;
        }
        else{
            temp->right=newnode;
        }
        return root;
    }
};