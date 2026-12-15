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
    ListNode* reverseList(ListNode* head) {
        if (head == NULL || head->next == NULL) {
            return head;
        }
        ListNode* temp2 = head;
        ListNode* prev = NULL;
        ListNode* curr = temp2;
        while (curr != NULL) {
            ListNode* temp = curr->next;
            curr->next = prev;
            prev = curr;
            curr = temp;
        }
        return prev;
    }
    ListNode* removeNodes(ListNode* head) {
        if (head == NULL) {
            return head;
        }

        // Save the original node order before reversing the links.
        vector<ListNode*> nodes;
        for (ListNode* curr = head; curr != NULL; curr = curr->next) {
            nodes.push_back(curr);
        }

        ListNode* head2 = reverseList(head);
        vector<int> v;
        int maxi = -1e9;

        while (head2 != NULL) {
            maxi = max(maxi, head2->val);
            v.push_back(maxi);
            head2 = head2->next;
        }

        reverse(v.begin(), v.end());

        ListNode* newHead = NULL;
        ListNode* newTail = NULL;

        for (int i = 0; i < nodes.size(); i++) {
            ListNode* curr = nodes[i];

            if (curr->val >= v[i]) {
                curr->next = NULL;  // Detach it from any old links.

                if (newHead == NULL) {
                    newHead = curr;
                    newTail = curr;
                } else {
                    newTail->next = curr;
                    newTail = curr;
                }
            }
        }

        return newHead;
    }
};
