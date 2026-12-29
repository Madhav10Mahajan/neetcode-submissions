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
    int minimumOperations(TreeNode* root) {
        
        if(root==NULL){
            return 0;
        }
        queue<TreeNode*> q;
        q.push(root);
        int count=0;
        while(q.size()!=0){

            int size=q.size();
            vector<int> temp;
            map<int,int> ourmap;
            for(int i=0;i<size;i++){
                TreeNode* front=q.front();
                q.pop();
                temp.push_back(front->val);
                ourmap[front->val]=temp.size()-1;
                if(front->left!=NULL){
                    q.push(front->left);
                }
                if(front->right!=NULL){
                    q.push(front->right);
                }
            }
            vector<int> v=temp;
            sort(v.begin(),v.end());
            for(int i=0;i<v.size();i++){
                // cout<<v[i]<<" "<<temp[i]<<" ";
                if(v[i]!=temp[i]){
                    count++;
                    int index1=i;
                    int index2=ourmap[v[i]];
                    ourmap[v[i]]=i;
                    ourmap[temp[i]]=index2;
                    swap(temp[index1],temp[index2]);
                }
            }
            // cout<<endl;
            temp.clear();
        }
        return count;
    }
};
