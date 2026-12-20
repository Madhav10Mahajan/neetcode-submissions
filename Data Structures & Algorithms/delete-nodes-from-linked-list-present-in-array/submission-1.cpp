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
    ListNode* helper(ListNode* head, map<int, int>& ourmap) {
        ListNode* temp = head;
        ListNode* newHead = NULL;
        ListNode* newTail = NULL;
        while (temp != NULL) {
            if (ourmap.find(temp->val) == ourmap.end()) {
                if (newHead == NULL) {
                    newHead = temp;
                    newTail = temp;
                } else {
                    newTail->next = temp;
                    newTail = temp;
                }
            }
            temp = temp->next;
        }
        if (newTail != NULL) {
            newTail->next = NULL;
        }
        return newHead;
    }
    ListNode* modifiedList(vector<int>& nums, ListNode* head) {
        if (head == NULL) {
            return head;
        }
        map<int, int> ourmap;
        for (int i = 0; i < nums.size(); i++) {
            ourmap[nums[i]]++;
        }
        return helper(head, ourmap);
    }
};
