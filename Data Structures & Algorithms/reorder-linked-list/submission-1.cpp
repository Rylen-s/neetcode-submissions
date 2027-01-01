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
        // Fast + Slow
        ListNode* fast = head->next;
        ListNode* slow = head;

        while(fast && fast->next) {
            fast = fast->next->next;
            slow = slow->next;
        }
        ListNode* curr = slow->next;
        ListNode* prev = slow->next = nullptr;
        while(curr) {
            ListNode* temp = curr->next;
            curr->next = prev;
            prev = curr;
            curr = temp;
        }
        ListNode* res = head;
        while(prev) {
            ListNode* tmp1 = res->next;
            ListNode* tmp2 = prev->next;
            res->next = prev;
            prev->next = tmp1;
            res = tmp1;
            prev = tmp2;

        }

    }
};
