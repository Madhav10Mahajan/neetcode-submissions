/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        
        Node* newhead=NULL;
        Node* newtail=NULL;
        map<Node*,Node*> ourmap;
        Node* temp=head;
        while(temp!=NULL){

            Node* newnode=new Node(temp->val);
            if(newhead==NULL){
                newhead=newnode;
                newtail=newnode;
            }
            else{
                newtail->next=newnode;
                newtail=newnode;
            }
            ourmap[temp]=newnode;
            temp=temp->next;
        }
        while(head!=NULL){
            Node* node=head->random;
            Node* a=ourmap[head];
            Node* b=ourmap[node];
            a->random=b;
            head=head->next;
        }
        return newhead;
    }
};
