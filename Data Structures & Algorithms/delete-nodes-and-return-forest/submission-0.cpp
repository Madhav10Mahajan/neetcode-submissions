class Solution {
public:
    vector<TreeNode*> ans;
    TreeNode* helper(TreeNode* root,map<int,int>&ourmap){

        if(root==NULL){
            return root;
        }
        else if(ourmap.find(root->val)!=ourmap.end()){
            TreeNode* a=root->left;
            TreeNode* b=root->right;
            root->left=NULL;
            root->right=NULL;
            delete(root);
            TreeNode* leftRoot=helper(a,ourmap);
            TreeNode* rightRoot=helper(b,ourmap);
            if(leftRoot!=NULL){
                ans.push_back(leftRoot);
            }
            if(rightRoot!=NULL){
                ans.push_back(rightRoot);
            }
            return NULL;
        }
        root->left=helper(root->left,ourmap);
        root->right=helper(root->right,ourmap);
        return root;
    }
    vector<TreeNode*> delNodes(TreeNode* root, vector<int>& to_delete) {
           
        map<int,int> ourmap;
        for(int i=0;i<to_delete.size();i++){
            int val=to_delete[i];
            ourmap[val]++;
        }
        root=helper(root,ourmap);
        if(root!=NULL){
            ans.push_back(root);
        }
        return ans;
    }
};
