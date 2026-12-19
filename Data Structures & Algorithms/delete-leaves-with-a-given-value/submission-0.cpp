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
    TreeNode* helper(TreeNode* root, int target) {
        if (root == NULL) {
            return root;
        } else if (root->left == NULL && root->right == NULL && root->val == target) {
            return NULL;
        }
        TreeNode* leftChild = helper(root->left, target);
        TreeNode* rightChild = helper(root->right, target);
        if (leftChild == NULL && rightChild == NULL && root->val == target) {
            return NULL;
        }
        root->right = rightChild;
        root->left = leftChild;
        return root;
    }
    TreeNode* removeLeafNodes(TreeNode* root, int target) {
        if (root == NULL) {
            return root;
        }
        return helper(root, target);
    }
};