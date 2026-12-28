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
    TreeNode* helper(TreeNode* root1, TreeNode* root2) {
        if (root1 == NULL && root2 == NULL) {
            return NULL;
        }
        else if(root1==NULL && root2!=NULL){
            return root2;
        }
        else if(root1!=NULL && root2==NULL){
            return root1;
        }
        root1->val=root1->val+root2->val;
        TreeNode* left=root2->left;
        TreeNode* right=root2->right;
        root2->left=NULL;
        root2->right=NULL;
        root1->left=helper(root1->left,left);
        root1->right=helper(root1->right,right);
        return root1;
    }
    TreeNode* mergeTrees(TreeNode* root1, TreeNode* root2) {
        if (root1 == NULL && root2 == NULL) {
            return NULL;
        } else if (root1 != NULL && root2 == NULL) {
            return root1;
        } else if (root1 == NULL && root2 != NULL) {
            return root2;
        }

        return helper(root1, root2);
    }
};