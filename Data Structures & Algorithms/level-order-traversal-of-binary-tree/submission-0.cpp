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
    vector<vector<int>> levelOrder(TreeNode* root) {
        
        if(root==NULL){
            return {};
        }
        queue<TreeNode*> q;
        q.push(root);
        q.push(NULL);
        vector<vector<int>> ans;
        vector<int> temp;
        while(q.size()!=0){
            
            TreeNode* front=q.front();
            q.pop();
            if(front!=NULL){
               temp.push_back(front->val);
               if(front->left!=NULL){
                q.push(front->left);
               }
               if(front->right!=NULL){
                q.push(front->right);
               }
            }
            else{
              if(q.size()!=0){
                q.push(NULL);
              }
              ans.push_back(temp);
              temp.clear();
            }
        }
        return ans;
    }
};
