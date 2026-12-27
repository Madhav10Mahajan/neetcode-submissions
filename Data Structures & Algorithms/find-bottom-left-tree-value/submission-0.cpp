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
    int findBottomLeftValue(TreeNode* root) {
        
        if(root==NULL){
            return 0;
        }
        queue<TreeNode*> q;
        q.push(root);
        map<int,vector<int>> ourmap;
        int level=0;
        int maxi=-1;
        while(q.size()!=0)
        {
            int size=q.size();
            for(int i=0;i<size;i++)
            {
                TreeNode* front=q.front();
                q.pop();
                ourmap[level].push_back(front->val);
                maxi=max(maxi,level);
                if(front->left!=NULL){
                    q.push(front->left);
                }
                if(front->right!=NULL){
                    q.push(front->right);
                }
            }
            level++;
        }
        vector<int> v=ourmap[maxi];
        return v[0];
    }
};
