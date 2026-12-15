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
    pair<int,bool> helper(TreeNode* root){

        if(root==NULL){
            return {0,true};
        }
        pair<int,bool> leftAns=helper(root->left);
        pair<int,bool> rightAns=helper(root->right);
        int lh=leftAns.first;
        int rh=rightAns.first;
        if(leftAns.second==false || rightAns.second==false){
            return {max(lh,rh)+1,false};
        }
        pair<int,int> ans;
        ans.second=true;
        ans.first=max(lh,rh)+1;
        if(abs(lh-rh)>=2){
            ans.second=false;
        }
        return ans;
    }
    bool isBalanced(TreeNode* root) {
        
        if(root==NULL){
            return true;
        }
        return helper(root).second;
    }
};
