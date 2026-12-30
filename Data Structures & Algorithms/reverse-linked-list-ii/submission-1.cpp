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
    pair<ListNode*, ListNode*> reverseLL(ListNode* head) {
        if (head == NULL || head->next == NULL) {
            return {head, head};
        }
        pair<ListNode*, ListNode*> p = reverseLL(head->next);
        ListNode* newHead = p.first;
        ListNode* tail = p.second;
        tail->next = head;
        head->next = NULL;
        return {newHead, head};
    }
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        if (head == NULL) {
            return head;
        }
        ListNode* temp1 = head;
        ListNode* temp2 = head;
        if (left == 1) {
            while (right > 1 && temp2 != NULL) {
                temp2 = temp2->next;
                right--;
            }
            ListNode* a = temp2->next;
            temp2->next = NULL;
            pair<ListNode*, ListNode*> p = reverseLL(head);
            p.second->next=a;
            return p.first;
        }
        while(left>2 && temp1!=NULL){
            temp1=temp1->next;
            left--;
        }
        ListNode* b=temp1->next;
        while(right>1 && temp2!=NULL){
            temp2=temp2->next;
            right--;
        }
        temp1->next=NULL;
        ListNode* a=temp2->next;
        temp2->next=NULL;
        pair<ListNode*,ListNode*> p=reverseLL(b);
        p.second->next=a;
        temp1->next=p.first;
        return head;
    }
};