/**
 * struct TreeNode {
 *     int val;
 *     TreeNode* left;
 *     TreeNode* right;
 *     TreeNode(int val = 0, TreeNode* left = nullptr, TreeNode* right = nullptr)
 *         : val(val), left(left), right(right) {}
 * };
 */
class Solution {
   public:
    vector<vector<int>> ans;
    void helper(TreeNode* root, int target, vector<int>& temp) {
        if (root == NULL) {
            return;
        } else if (root->left == NULL && root->right == NULL) {
            if (root->val == target) {
                temp.push_back(root->val);
                ans.push_back(temp);
                temp.pop_back();
            }
            return;
        }

        temp.push_back(root->val);
        target = target - root->val;
        helper(root->left, target, temp);
        helper(root->right, target, temp);
        temp.pop_back();
        target=target+root->val;
    }
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        if (root == NULL) {
            return ans;
        }
        vector<int> temp;
        helper(root, targetSum, temp);
        return ans;
    }
};
