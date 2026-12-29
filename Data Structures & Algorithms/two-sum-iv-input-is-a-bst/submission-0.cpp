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
    vector<int> inorder;
    void getInorder(TreeNode* root){

        if(root==NULL){
            return;
        }
        getInorder(root->left);
        inorder.push_back(root->val);
        getInorder(root->right);
    }
    bool findTarget(TreeNode* root, int k) {
        
        if(root==NULL){
            return false;
        }
        getInorder(root);
        int start=0;
        int end=inorder.size()-1;
        while(start<end){

            if(inorder[start]+inorder[end]==k){
                return true;
            }
            else if(inorder[start]+inorder[end]<k){
                start++;
            }
            else{
                end--;
            }
        }
        return false;
    }
};
