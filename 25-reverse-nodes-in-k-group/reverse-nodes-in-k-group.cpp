class Solution {
public:
    ListNode* reverse(ListNode* head) {
        ListNode* temp1 = head;
        ListNode* prev = nullptr;

        while (temp1 != nullptr) {
            ListNode* front = temp1->next;
            temp1->next = prev;
            prev = temp1;
            temp1 = front;
        }

        return prev;
    }

    ListNode* reverseKGroup(ListNode* head, int k) {
        if (k <= 1 || head == nullptr)
            return head;

        ListNode* temp = head;
        int len = 0;

        while (temp != nullptr) {
            temp = temp->next;
            len++;
        }

        temp = head;
        ListNode* prev = nullptr;

        while (len >= k) {
            ListNode* temp1 = temp;
            ListNode* temp2 = temp;

            for (int i = 1; i < k; i++)
                temp2 = temp2->next;

            temp1 = temp2->next;
            temp2->next = nullptr;

            reverse(temp);

            if (temp == head)
                head = temp2;
            else
                prev->next = temp2;

            prev = temp;
            temp->next = temp1;
            temp = temp1;

            len -= k;
        }

        return head;
    }
};