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
    void helper(TreeNode* root,TreeNode* parent,map<TreeNode*,int>&ourmap){

        if(root==NULL){
            return;
        }
        int maxi=max(ourmap[parent],root->val);
        ourmap[root]=maxi;
        helper(root->left,root,ourmap);
        helper(root->right,root,ourmap);
    }
    void countGoodNodes(TreeNode* root,map<TreeNode*,int>&ourmap,int &count){

        if(root==NULL){
            return;
        }
        if(ourmap[root]<=root->val){
            count++;
        }
        countGoodNodes(root->left,ourmap,count);
        countGoodNodes(root->right,ourmap,count);
    }
    int goodNodes(TreeNode* root) {
        
        if(root==NULL){
            return 0;
        }
        map<TreeNode*,int> ourmap;
        ourmap[root]=root->val;
        helper(root,root,ourmap);
        int count=0;
        countGoodNodes(root,ourmap,count);
        return count;
    }
};
