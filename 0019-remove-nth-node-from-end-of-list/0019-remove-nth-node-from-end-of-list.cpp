class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int k) {

        if (head == NULL) return head;

        int len = 0;
        ListNode* temp = head;

        while (temp != NULL) {
            len++;
            temp = temp->next;
        }

        if (len == k) {
            ListNode* newHead = head->next;
            delete head;
            return newHead;
        }

        temp = head;

        for (int i = 0; i < len-k-1; i++) {
            temp = temp->next;
        }

        ListNode* del = temp->next;
        temp->next = temp->next->next;
        delete del;

        return head;
    }
};