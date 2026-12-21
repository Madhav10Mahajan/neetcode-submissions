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
    long long kthLargestLevelSum(TreeNode* root, int k) {
        if (root == NULL) {
            return 0;
        }
        queue<pair<TreeNode*, int>> q;
        q.push({root, 0});
        vector<long long> ans;
        while (q.size() != 0) {
            int size = q.size();
            long long sum = 0;
            for (int i = 0; i < size; i++) {
                pair<TreeNode*, int> front = q.front();
                q.pop();
                TreeNode* node = front.first;
                int level = front.second;
                sum = sum + node->val;
                if (node->left != NULL) {
                    q.push({node->left, level + 1});
                }
                if (node->right != NULL) {
                    q.push({node->right, level + 1});
                }
            }
            ans.push_back(sum);
        }
        sort(ans.begin(), ans.end());
        reverse(ans.begin(), ans.end());
        if(ans.size()<k){
            return -1;
        }
        return ans[k - 1];
    }
};
