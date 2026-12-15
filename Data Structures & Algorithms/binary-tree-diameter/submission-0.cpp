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
    pair<int,int> helper(TreeNode* root){

        if(root==NULL){
            return {0,0};
        }
        pair<int,int> leftAns=helper(root->left);
        pair<int,int> rightAns=helper(root->right);
        int ld=leftAns.second;
        int rd=rightAns.second;
        int lh=leftAns.first;
        int rh=rightAns.first;
        int height=max(lh,rh)+1;
        int diameter=max(lh+rh,max(ld,rd));
        return {height,diameter};

    }
    int diameterOfBinaryTree(TreeNode* root) {
        
        if(root==NULL)
        {
            return 0;
        }
        return helper(root).second;
    }
};
