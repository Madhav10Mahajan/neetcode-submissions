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
    pair<int, int> helper(TreeNode* root) {
        if (root == NULL) {
            return {0,0};
        }

        pair<int, int> leftChild = helper(root->left);
        pair<int, int> rightChild = helper(root->right);
        int num1 =
            max(leftChild.first, leftChild.second) + max(rightChild.first, rightChild.second);
        int num2 = leftChild.second + root->val + rightChild.second;
        return {num2, num1};
    }
    int rob(TreeNode* root) {
        pair<int, int> ans = helper(root);
        return max(ans.first, ans.second);
    }
};