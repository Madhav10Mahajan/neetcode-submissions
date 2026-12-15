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
    bool helper(TreeNode* root1,TreeNode* root2){

        if(root1==NULL && root2==NULL){
            return true;
        }
        else if(root1==NULL && root2!=NULL){
            return false;
        }
        else if(root1!=NULL && root2==NULL){
            return false;
        }
        if(root1->val!=root2->val){
            return false;
        }
        bool leftAns=helper(root1->left,root2->left);
        bool rightAns=helper(root1->right,root2->right);
        if(leftAns && rightAns){
            return true;
        }
        return false;
    }
    bool isSameTree(TreeNode* p, TreeNode* q) {
        
        if(p==NULL && q==NULL){
            return true;
        }
        return helper(p,q);
    }
};
