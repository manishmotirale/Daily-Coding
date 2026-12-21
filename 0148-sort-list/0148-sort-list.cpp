/**
 * Definition for singly-linked list.
 * struct ListNode* {
 *     int val;
 *     ListNode* *next;
 *     ListNode*() : val(0), next(nullptr) {}
 *     ListNode*(int x) : val(x), next(nullptr) {}
 *     ListNode*(int x, ListNode* *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* mergeSorted(ListNode* a, ListNode* b) {
        ListNode dummy(0);
        ListNode* tail = &dummy;
        while (a && b) {
            if (a->val <= b->val) {
                tail->next = a;
                a = a->next;
            } else {
                tail->next = b;
                b = b->next;
            }
            tail = tail->next;
        }
        tail->next = a ? a : b;
        return dummy.next;
    }

    ListNode* sortList(ListNode* head) {
        if (!head || !head->next)
            return head;
        ListNode* slow = head;
        ListNode* fast = head->next;
        while (fast && fast->next) {
            slow = slow->next;
            fast = fast->next->next;
        }
        ListNode* rightHead = slow->next;
        slow->next = nullptr;
        return mergeSorted(sortList(head), sortList(rightHead));
    }
};