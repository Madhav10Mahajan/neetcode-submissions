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
    int deepestLeavesSum(TreeNode* root) {
        if (root == NULL) {
            return 0;
        }
        queue<pair<TreeNode*, int>> q;
        q.push({root, 0});
        int maxi=-1;
        int sum=0;
        map<int,int> ourmap;
        while (q.size() != 0) {
            int size = q.size();
            for (int i = 0; i < size; i++) {
                pair<TreeNode*, int> front = q.front();
                q.pop();
                int level = front.second;
                TreeNode* node = front.first;
                ourmap[level]=ourmap[level]+node->val;
                maxi=max(maxi,level);
                if (node->left != NULL) {
                    q.push({node->left, level + 1});
                }
                if (node->right != NULL) {
                    q.push({node->right, level + 1});
                }
            }
        }
        return ourmap[maxi];
    }
};
