class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        // empty list: the answer is the other one
        if (list1 == nullptr) return list2;
        if (list2 == nullptr) return list1;

        ListNode* x = list1;
        ListNode* y = list2;
        ListNode* head;

        // pick the first node, move only that list
        if (x->val <= y->val) {
            head = x;
            x = x->next;
        } else {
            head = y;
            y = y->next;
        }
        ListNode* lf = head;

        while (x != nullptr && y != nullptr) {
            if (x->val <= y->val) {
                lf->next = x;
                x = x->next;
            } else {
                lf->next = y;
                y = y->next;
            }
            lf = lf->next;
        }

        // attach the leftovers
        if (x != nullptr) {
            lf->next = x;
        } else {
            lf->next = y;
        }
        return head;
    }
};
