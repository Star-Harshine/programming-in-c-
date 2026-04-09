class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        // Check if there are at least k nodes left
        ListNode* curr = head;
        for (int i = 0; i < k; i++) {
            if (!curr) return head; // Less than k nodes, return as is
            curr = curr->next;
        }

        // Reverse k nodes
        ListNode* prev = nullptr;
        ListNode* next = nullptr;
        curr = head;
        for (int i = 0; i < k; i++) {
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }

        // 'head' is now the tail of the reversed group
        // Connect it to the result of the next recursive call
        if (next) {
            head->next = reverseKGroup(next, k);
        }

        // 'prev' is the new head of this reversed group
        return prev;
    }
};
