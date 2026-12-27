/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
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
    TreeNode* helper(vector<int> v,int start,int end){
        
        if(start>end){
            return NULL;
        }
        int mid=(start+end)/2;
        TreeNode* node=new TreeNode(v[mid]);
        node->left=helper(v,start,mid-1);
        node->right=helper(v,mid+1,end);
        return node;
    }
    TreeNode* sortedListToBST(ListNode* head) {
        
        if(head==NULL){
            return NULL;
        }
        vector<int> v;
        while(head!=NULL){
            v.push_back(head->val);
            head=head->next;
        }
        int start=0;
        int end=v.size()-1;
        return helper(v,start,end);
    }
};
