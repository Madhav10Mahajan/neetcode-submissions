class Solution {
   public:
    bool isMatch(TreeNode* root,ListNode* head){

        if(head==NULL && root==NULL){
            return true;
        }
        else if(head==NULL){
            return true;
        }
        else if(head!=NULL && root==NULL){
            return false;
        }
        else if(head->val !=root->val){
            return false;
        }
        bool left=isMatch(root->left,head->next);
        bool right=isMatch(root->right,head->next);
        return left || right;
    }
    bool helper(TreeNode* root,ListNode* head){
        if(head==NULL){
            return true;
        }
        else if(root==NULL && head!=NULL){
            return false;
        }
        if(root->val==head->val){
            bool ans=isMatch(root,head);
            if(ans){
                return true;
            }
        }
        bool leftChild=helper(root->left,head);
        bool rightChild=helper(root->right,head);
        return leftChild || rightChild;
    }
    bool isSubPath(ListNode* head, TreeNode* root) {
        if (head == NULL && root == NULL) {
            return true;
        }
        return helper(root,head);
    }
};
