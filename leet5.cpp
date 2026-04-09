class Solution {
public:
    ListNode* swapPairs(ListNode* head) {
        // If list is empty or has only one node, no swaps possible
        if (!head || !head->next) return head;

        ListNode dummy(0);
        dummy.next = head;
        ListNode* prev = &dummy;

        while (prev->next && prev->next->next) {
            // Nodes to be swapped
            ListNode* first = prev->next;
            ListNode* second = first->next;

            // Rearrange pointers
            first->next = second->next;
            second->next = first;
            prev->next = second;

            // Move pointer forward by two nodes
            prev = first;
        }

        return dummy.next;
    }
};
