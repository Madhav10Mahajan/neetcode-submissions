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
    bool isSameTree(TreeNode* a,TreeNode* b){
         
        if(a==NULL && b==NULL){
            return true;
        }
        else if(a!=NULL && b==NULL){
            return false;
        }
        else if(a==NULL && b!=NULL){
            return false;
        }
        if(a->val!=b->val){
            return false;
        }
        return isSameTree(a->left,b->left) && isSameTree(a->right,b->right);
    }
    bool helper(TreeNode* root,TreeNode* subRoot){

        if(root==NULL && subRoot==NULL){
            return true;
        }
        else if(root==NULL && subRoot!=NULL){
            return false;
        }
        else if(root!=NULL && subRoot==NULL){
            return false;
        }
        if(root->val==subRoot->val){
           bool ans=isSameTree(root,subRoot);
           if(ans){
            return true;
           }
        }
        bool leftAns=helper(root->left,subRoot);
        bool rightAns=helper(root->right,subRoot);
        return leftAns || rightAns;
    }
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        
        if(root==NULL && subRoot==NULL){
            return true;
        }
        else if(root==NULL && subRoot!=NULL){
            return false;
        }
        else if(root!=NULL && subRoot==NULL){
            return false;
        }
        return helper(root,subRoot);
    }
};
