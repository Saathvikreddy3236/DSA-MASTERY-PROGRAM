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
    ListNode* rotateRight(ListNode* head, int k) {
        if(head==nullptr || head->next==nullptr)
            return head;
        int n=0;
        ListNode* temp = head;
        while(temp!=nullptr){
            temp=temp->next;
            n++;
        }
        k%=n;
        temp = head;
        if(k){
            ListNode* tempnext;
            int t=0;
            while(t < n-k-1){
                t++;
                temp=temp->next;
            }
            tempnext=temp->next;
            temp->next = nullptr;
            ListNode* newhead = tempnext;
            while(tempnext->next != nullptr)
                tempnext = tempnext->next;
            tempnext->next = head;
            head = newhead;
        }
        return head;
    }
};