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
    TreeNode* built(vector<int>&pre,int l1,int r1,vector<int>&in,int l2,int r2){
        
        TreeNode* temp = new TreeNode(pre[l1]);
        int x=l2;
        while(l1!=r1&&l2!=r2&&x<r2&&in[x]!=pre[l1]){
            x++;
        }
       if(l2<=x-1) temp->left=built(pre,l1+1,x-l2+l1,in,l2,x-1);
        if(x+1<=r2)temp->right=built(pre,x-l2+l1+1,r1,in,x+1,r2);
        return temp;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        TreeNode*head=built(preorder,0,preorder.size()-1,inorder,0,inorder.size()-1);
        return head;
    }
};