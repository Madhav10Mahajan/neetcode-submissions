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
    TreeNode* deleteNodeHelper(TreeNode* root, int key) {
        if (root == NULL) {
            return root;
        } else if (key > root->val) {
            root->right = deleteNodeHelper(root->right, key);
            return root;
        } else if (key < root->val) {
            root->left = deleteNodeHelper(root->left, key);
            return root;
        } else {
            if (root->left == NULL && root->right == NULL) {
                return NULL;
            } else if (root->left == NULL && root->right != NULL) {
                TreeNode* node = root->right;
                root->right = NULL;
                delete (root);
                root = node;
                return root;
            } else if (root->left != NULL && root->right == NULL) {
                TreeNode* node = root->left;
                root->left = NULL;
                delete (root);
                root = node;
                return root;
            } else {
                TreeNode* node = root->right;
                while (node->left != NULL) {
                    node = node->left;
                }
                int temp = node->val;
                node->val = root->val;
                root->val = temp;
                root->right = deleteNodeHelper(root->right,key);
                return root;
            }
        }
        return root;
    }
    TreeNode* deleteNode(TreeNode* root, int key) {
        if (root == NULL) {
            return root;
        }
        return deleteNodeHelper(root, key);
    }
};