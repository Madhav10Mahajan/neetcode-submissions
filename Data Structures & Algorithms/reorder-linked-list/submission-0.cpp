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
    void reorderList(ListNode* head) {
        
        if(head==NULL || head->next==NULL){
            return;
        }
        ListNode* temp=head;
        vector<ListNode*> v;
        while(temp!=NULL){
            v.push_back(temp);
            temp=temp->next;
        }
        int start=0;
        int end=v.size()-1;
        ListNode* newHead=NULL;
        ListNode* newTail=NULL;
        while(start<end){
            
            ListNode* a=v[start];
            ListNode* b=v[end];
            a->next=NULL;
            b->next=NULL;
            cout<<a->val<<" "<<b->val<<" ";
            start++;
            end--;
            if(newHead==NULL){
                newHead=a;
                newTail=a;
                newTail->next=b;
                newTail=b;
            }
            else{
               newTail->next=a;
               newTail=a;
               newTail->next=b;
               newTail=b;
            }
        }
        if(start==end){
           newTail->next=v[start];
           v[start]->next=NULL;
           newTail=v[start];
        }
        head=newHead;

    }
};
