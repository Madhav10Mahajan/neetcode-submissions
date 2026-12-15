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
    TreeNode* helper(TreeNode* root,TreeNode* a,TreeNode* b){

        if(root==NULL){
            return NULL;
        }
        else if(a->val==root->val || b->val==root->val){
            return root;
        }
        TreeNode* leftAns=helper(root->left,a,b);
        TreeNode* rightAns=helper(root->right,a,b);
        if(leftAns==NULL && rightAns!=NULL){
            return rightAns;
        }
        else if(leftAns!=NULL && rightAns==NULL){
            return leftAns;
        }
        else if(leftAns!=NULL && rightAns!=NULL){
            return root;
        }
        return NULL;
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        
        if(root==NULL){
            return NULL;
        }
        return helper(root,p,q);
    }
};
