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
    bool isEvenOddTree(TreeNode* root) {
        if (root == NULL) {
            return true;
        }
        queue<pair<TreeNode*, int>> q;
        q.push({root, 0});
        q.push({NULL, -1});
        vector<int> temp;
        int currLevel = 0;
        while (q.size() != 0) {
            int size = q.size();
            pair<TreeNode*, int> front = q.front();
            TreeNode* node = front.first;
            int level = front.second;
            q.pop();
            if (node != NULL) {
                temp.push_back(node->val);
                currLevel = level;
                if (node->left != NULL) {
                    q.push({node->left, level + 1});
                }
                if (node->right != NULL) {
                    q.push({node->right, level + 1});
                }
            } else {
                if (q.size() != 0) {
                    q.push({NULL, -1});
                }
                cout << currLevel << endl;
                if (currLevel % 2 == 0) {
                    for (int i = 0; i < temp.size() - 1; i++) {
                        if (temp[i] % 2 == 0 || temp[i] >= temp[i + 1] || temp[i + 1] % 2 == 0) {
                            return false;
                        }
                    }
                    if (temp[temp.size() - 1] % 2 == 0) {
                        return false;
                    }
                } else {
                    for (int i = 0; i < temp.size() - 1; i++) {
                        if (temp[i] % 2 != 0 || temp[i] <= temp[i + 1] || temp[i + 1] % 2 != 0) {
                            return false;
                        }
                    }
                    if (temp[temp.size() - 1] % 2 != 0) {
                        return false;
                    }
                }
                temp.clear();
            }
        }
        return true;
    }
};
