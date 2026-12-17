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
    ListNode* removeNodes(ListNode* head) {
        stack<ListNode*> s;
        ListNode* temp = head;
        while(temp) {
            while(!s.empty() && s.top()->val < temp->val) s.pop();
            s.push(temp);
            temp = temp->next;
        }
        ListNode* next = NULL;
        while(!s.empty()) {
            s.top()->next = next;
            next = s.top();
            s.pop();
        }

        return next;
    }
};