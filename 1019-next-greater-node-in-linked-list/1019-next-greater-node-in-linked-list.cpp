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
    vector<int> nextLargerNodes(ListNode* head) {
        ListNode* temp = head;
        int n = 0;
        while(temp) {
            n++;
            temp = temp->next;
        }
        vector<int> elem(n);
        vector<int> ans(n);
        temp = head;
        for(int i=0; i<n; i++) {
            elem[i] = temp->val;
            temp = temp->next;
        }
        stack<int> s;
        for(int i=n-1; i>=0; i--) {
            while(!s.empty() && s.top() <= elem[i]) s.pop();
            if(!s.empty()) ans[i] = s.top();
            else ans[i] = 0;
            s.push(elem[i]);
        }
        return ans;
    }
};