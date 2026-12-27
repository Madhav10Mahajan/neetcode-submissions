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
    TreeNode* deleteNodeBST(TreeNode* root, int val) {
        if (root == NULL) {
            return NULL;
        } else if (val > root->val) {
            root->right = deleteNodeBST(root->right, val);
            return root;
        } else if (val < root->val) {
            root->left = deleteNodeBST(root->left, val);
            return root;
        } else {
            if (root->left == NULL && root->right == NULL) {
                return NULL;
            } else if (root->left == NULL && root->right != NULL) {
                TreeNode* temp = root->right;
                root->right = NULL;
                delete (root);
                root = temp;
                return root;
            } else if (root->left != NULL && root->right == NULL) {
                TreeNode* temp = root->left;
                root->left = NULL;
                delete (root);
                root = temp;
                return root;
            } else {
                TreeNode* temp = root->right;
                while (temp->left != NULL) {
                    temp = temp->left;
                }
                swap(temp->val, root->val);
                root->right = deleteNodeBST(root->right, val);
                return root;
            }
            return root;
        }
    }
    TreeNode* helper(TreeNode* root, int low, int high) {
        if (root == NULL) {
            return root;
        }
        if (root->val < low || root->val > high) {
            root = deleteNodeBST(root, root->val);
        }
        if (root!= NULL) {
            root->left = helper(root->left, low, high);
        }
        if (root != NULL) {
            root->right = helper(root->right, low, high);
        }
        return root;
    }
    vector<int> inorder;
    void getInorder(TreeNode* root){

        if(root==NULL){
            return;
        }
        getInorder(root->left);
        inorder.push_back(root->val);
        getInorder(root->right);
    }
    TreeNode* trimBST(TreeNode* root, int low, int high) { 

        getInorder(root);
        for(int i=0;i<inorder.size();i++){
            if(inorder[i]<low || inorder[i]>high){
                root=deleteNodeBST(root,inorder[i]);
            }
        }
        return root;
     }
};
