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
    vector<int> rightSideView(TreeNode* root) {
        
        if(root==NULL){
            return {};
        }
        map<int,TreeNode*> ourmap;
        queue<pair<int,TreeNode*>> q;
        q.push({0,root});
        while(q.size()!=0){

            pair<int,TreeNode*> front=q.front();
            q.pop();
            int level=front.first;
            TreeNode* node=front.second;
            ourmap[level]=node;
            if(node->left!=NULL){
                q.push({level+1,node->left});
            }
            if(node->right!=NULL){
                q.push({level+1,node->right});
            }
        }
        vector<int> ans;
        auto it=ourmap.begin();
        while(it!=ourmap.end()){
            TreeNode* node=it->second;
            ans.push_back(node->val);
            it++;
        }
        return ans;
    }
};
