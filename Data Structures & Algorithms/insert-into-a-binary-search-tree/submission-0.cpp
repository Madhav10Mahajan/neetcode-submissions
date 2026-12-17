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
    TreeNode* insertHelper(TreeNode* root, int val) {
        if (root == NULL) {
            root = new TreeNode(val);
            return root;
        } else if (val >= root->val) {
            root->right = insertHelper(root->right, val);
            return root;
        }
        root->left = insertHelper(root->left, val);
        return root;
    }
    TreeNode* insertIntoBST(TreeNode* root, int val) { return insertHelper(root, val); }
};