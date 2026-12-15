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

class Solution {
public:
    pair<ListNode*,ListNode*> reverseList(ListNode* head){

        if(head==NULL || head->next==NULL){
            return {head,head};
        }
        pair<ListNode*,ListNode*> p=reverseList(head->next);
        p.second->next=head;
        head->next=NULL;
        return {p.first,head};
    }
    int getLength(ListNode* head){

        if(head==NULL){
            return 0;
        }
        ListNode* temp=head;
        int len=0;
        while(temp!=NULL){
            temp=temp->next;
            len++;
        }
        return len;
    }
    pair<ListNode*,ListNode*> helper(ListNode* head,int k){
        
        if(head==NULL || k==0 || k==1){
            return {head,head};
        }
        ListNode* temp1=head;
        ListNode* temp2=head;
        int num=1;
        if(getLength(temp1)<k){
           while(temp2->next!=NULL){
            temp2=temp2->next;
           }
           return {temp1,temp2};
        }
        while(temp2!=NULL && num<k){
            temp2=temp2->next;
            num++;
        }
        ListNode* a;
        if(temp2!=NULL){
            a=temp2->next;
            temp2->next=NULL;
        }
        pair<ListNode*,ListNode*> p=reverseList(temp1);
        cout<<p.first->val<<" "<<p.second->val<<endl;
        pair<ListNode*,ListNode*> temp=helper(a,k);
        pair<ListNode*,ListNode*> ans;
        p.second->next=temp.first;
        if(temp.second!=NULL){
            temp.second->next=NULL;
        }
        ans.first=p.first;
        ans.second=temp.second;
        return ans;
    }
    ListNode* reverseKGroup(ListNode* head, int k) {
        
        if(head==NULL || k==1 || k==0 || head->next==NULL){
            return head;
        }
        return helper(head,k).first;
        
    }
};
