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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        
        if(head==NULL){
            return head;
        }
        ListNode* temp=head;
        int len=0;
        while(temp!=NULL){
            temp=temp->next;
            len++;
        }
        n=len-n+1;
        temp=head;
        if(n==1){
            return head->next;
        }
        n--;
        while(temp!=NULL && n!=1){
            temp=temp->next;
            n--;
        }
        ListNode* a=temp->next;
        ListNode* b=a->next;
        temp->next=NULL;
        a->next=NULL;
        temp->next=b;
        delete(a);
        return head;
    }
};
