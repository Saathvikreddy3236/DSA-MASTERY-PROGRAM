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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if (lists.size() == 0)
            return nullptr;
        if (lists.size() == 1)
            return lists[0];
        // for(int i=1;i<n;i++){
        //     if(i==1)
        //         ListNode* temp = list[0];
        //     else
        // }
        vector<int> v;
        for (int i = 0; i < lists.size(); i++) {
            ListNode* temp = lists[i];
            while (temp != nullptr) {
                v.push_back(temp->val);
                temp = temp->next;
            }
        }
        if(v.empty())
            return nullptr;
        sort(v.begin(), v.end());
        ListNode* head = new ListNode(v[0]);
        ListNode* temp = head;
        for (int i = 1; i < v.size(); i++) {
            temp->next = new ListNode(v[i]);
            temp = temp->next;
        }
        return head;
    }
};