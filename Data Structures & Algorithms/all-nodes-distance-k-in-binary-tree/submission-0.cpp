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
    map<TreeNode*, TreeNode*> parent;
    vector<int> ans;
    map<TreeNode*,bool> visited;
    void getParents(TreeNode* root,TreeNode* node){

        if(root==NULL){
            return;
        }
        parent[root]=node;
        getParents(root->left,root);
        getParents(root->right,root);
    }
    void helper(TreeNode* currNode,int k){
        
        if(currNode==NULL || visited[currNode]){
            return;
        }
        else if(k==0){
            visited[currNode]=true;
            ans.push_back(currNode->val);
            return;
        }
        visited[currNode]=true;
        helper(parent[currNode],k-1);
        helper(currNode->left,k-1);
        helper(currNode->right,k-1);
    }
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        
        if(root==NULL){
            return {};
        }
        getParents(root,NULL);
        helper(target,k);
        return ans;
    }
};
