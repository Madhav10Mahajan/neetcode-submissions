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
    int sum=0;
    void helper(TreeNode* root,int num){

        if(root==NULL){
            return;
        }
        else if(root->left==NULL && root->right==NULL){
           num=num*10+root->val;
           sum=sum+num;
           num=(num-root->val)/10;
           return;
        }
        num=num*10+root->val;
        helper(root->left,num);
        helper(root->right,num);
        num=(num-root->val)/10;
    }
    int sumNumbers(TreeNode* root) {
        
        if(root==NULL){
            return 0;
        }
        helper(root,0);
        return sum;
    }
};