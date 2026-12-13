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
    TreeNode* deleteNode(TreeNode* root, int key) {
        TreeNode*temp=root;
        TreeNode*parent=nullptr;
        while(temp!=nullptr){
            if(temp->val==key)break;
            else if(temp->val>key){
                parent=temp;
                temp=temp->left;
            }
            else{
                parent=temp;
                temp=temp->right;
            }
        }
        if(temp==nullptr)return root;
        if(temp->left==nullptr){
            if(parent==nullptr)return root->right;
            if(parent->left==temp)parent->left=temp->right;
            else{
                parent->right=temp->right;
            }
            return root;
        }
        if(temp->right==nullptr){
            if(parent==nullptr)return root->left;
            if(parent->left==temp)parent->left=temp->left;
            else{
                parent->right=temp->left;
            }
            return root;
        }
        TreeNode*temp2=temp->right;
        if(temp2->left==nullptr){
            temp->val=temp2->val;
            temp->right=temp2->right;
            return root;
        }
        while(temp2->left->left!=nullptr){
            temp2=temp2->left;
        }
        temp->val=temp2->left->val;
       temp2->left=temp2->left->right;
        return root;
    }
};