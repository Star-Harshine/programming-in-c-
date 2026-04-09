class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        // Create a dummy node to act as the starting point
        ListNode dummy(0);
        ListNode* tail = &dummy;

        // Iterate while both lists have nodes
        while (list1 && list2) {
            if (list1->val <= list2->val) {
                tail->next = list1;
                list1 = list1->next;
            } else {
                tail->next = list2;
                list2 = list2->next;
            }
            tail = tail->next;
        }

        // If one list is longer, attach the remainder
        tail->next = list1 ? list1 : list2;

        return dummy.next;
    }
};