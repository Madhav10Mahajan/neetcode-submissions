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
    vector<int> prefix;
    map<int, int> ourmap;
    void getInorder(TreeNode* root) {
        if (root == NULL) {
            return;
        }
        getInorder(root->left);
        inorder.push_back(root->val);
        getInorder(root->right);
    }
    void helper(TreeNode* root) {
        if (root == NULL) {
            return;
        }
        int index=ourmap[root->val];
        if(index-1>=0){
            root->val=prefix[prefix.size()-1]-prefix[index-1];
        }
        else{
            root->val=prefix[prefix.size()-1];
        }
        helper(root->left);
        helper(root->right);
    }
    TreeNode* convertBST(TreeNode* root) {
        if (root == NULL) {
            return root;
        }
        getInorder(root);
        prefix.resize(inorder.size(), 0);
        prefix[0] = inorder[0];
        for (int i = 1; i < inorder.size(); i++) {
            prefix[i] = prefix[i - 1] + inorder[i];
        }
        for (int i = 0; i < inorder.size(); i++) {
            ourmap[inorder[i]] = i;
        }
        helper(root);
        return root;
    }
};