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
    map<TreeNode*, TreeNode*> ourmap;
    void getParents(TreeNode* root, TreeNode* parent) {
        if (root == NULL) {
            return;
        }
        ourmap[root] = parent;
        getParents(root->left, root);
        getParents(root->right, root);
    }
    TreeNode* getNode(TreeNode* root, int start) {
        if (root == NULL) {
            return NULL;
        } else if (root->val == start) {
            return root;
        }
        TreeNode* leftChild = getNode(root->left, start);
        TreeNode* rightChild = getNode(root->right, start);
        if (leftChild != NULL) {
            return leftChild;
        } else if (rightChild != NULL) {
            return rightChild;
        }
        return NULL;
    }
    int amountOfTime(TreeNode* root, int start) {
        if (root == NULL) {
            return 0;
        }
        getParents(root, NULL);
        TreeNode* node = getNode(root, start);
        if (node == NULL) {
            return 0;
        }
        queue<TreeNode*> q;
        q.push(node);
        int time=0;
        map<TreeNode*,bool> visited;
        visited[node]=true;
        while (q.size() != 0) {
            int size = q.size();
            bool flag = 0;
            for (int i = 0; i < size; i++) {
                TreeNode* front = q.front();
                q.pop();
                if (front->left != NULL && visited[front->left]==false) {
                    flag = 1;
                    q.push(front->left);
                    visited[front->left]=true;
                }
                if (front->right != NULL && visited[front->right]==false) {
                    flag = 1;
                    q.push(front->right);
                    visited[front->right]=true;
                }
                if (ourmap[front] != NULL && visited[ourmap[front]]==false) {
                    flag = 1;
                    q.push(ourmap[front]);
                    visited[ourmap[front]]=true;
                }
            }
            if(flag){
                time++;
            }
        }
        return time;
    }
};
