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
    bool helper(TreeNode* root,int target){
        
        if(root==NULL){
            return false;
        }
        else if(root->left==NULL && root->right==NULL){
            return root->val==target;
        }
        bool left=helper(root->left,target-root->val);
        bool right=helper(root->right,target-root->val);
        return left || right;
    }
    bool hasPathSum(TreeNode* root, int targetSum) {
        
        if(root==NULL){
            return 0;
        }
        return helper(root,targetSum);
    }
};