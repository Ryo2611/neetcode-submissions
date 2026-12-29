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
        ListNode* prev = nullptr;
        ListNode* curr = head;

        while (curr != nullptr) {
            // 1. Save the next node
            ListNode* next = curr->next;
            // 2. Reverse the pointer
            curr->next = prev;
            // 3. Update prev
            prev = curr;
            // 4. Update curr
            curr = next;
        }

        return prev;
    }
};
