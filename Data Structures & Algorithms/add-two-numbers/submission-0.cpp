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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        
        if(l1==NULL && l2!=NULL){
            return l2;
        }
        else if(l1!=NULL && l2==NULL){
            return l1;
        }
        else if(l1==NULL && l2==NULL){
            return NULL;
        }
        int sum=0;
        int carry=0;
        ListNode* temp1=l1;
        ListNode* temp2=l2;
        ListNode* head=NULL;
        ListNode* tail=NULL;
        while(temp1!=NULL && temp2!=NULL){
            
            int num=temp1->val+temp2->val+carry;
            sum=num%10;
            carry=num/10;
            ListNode* newnode=new ListNode(sum);
            if(head==NULL){
                head=newnode;
                tail=newnode;
            }
            else{
                tail->next=newnode;
                tail=newnode;
            }
            temp1=temp1->next;
            temp2=temp2->next;
        }
        while(temp1!=NULL){

           int num=temp1->val+carry;
           sum=num%10;
           carry=num/10;
           ListNode* newnode=new ListNode(sum);
           tail->next=newnode;
           tail=newnode;
           temp1=temp1->next;
        }
        while(temp2!=NULL){

            int num=temp2->val+carry;
            sum=num%10;
            carry=num/10;
            ListNode* newnode=new ListNode(sum);
            tail->next=newnode;
            tail=newnode;
            temp2=temp2->next;
        }
        cout<<carry<<endl;
        if(carry!=0){
            ListNode* newnode=new ListNode(carry);
            tail->next=newnode;
            tail=newnode;
        }
        return head;
    }
};
