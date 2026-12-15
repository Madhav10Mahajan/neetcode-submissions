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

class compare{
    public:
    bool operator()(ListNode* a,ListNode* b){
        return a->val>b->val;
    }
};
class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        
        priority_queue<ListNode*,vector<ListNode*>,compare> minheap;
        for(int i=0;i<lists.size();i++){
            ListNode* node=lists[i];
            cout<<node->val<<" ";
            minheap.push(node);
        }
        cout<<endl;
        ListNode* head=NULL;
        ListNode* tail=NULL;
        while(minheap.size()!=0){

            ListNode* node=minheap.top();
            cout<<node->val<<endl;
            minheap.pop();
            if(head==NULL){
                head=node;
                tail=node;
            }
            else{
                tail->next=node;
                tail=node;
            }
            if(node->next!=NULL){
                minheap.push(node->next);
            }
        }
        return head;
    }
};
