// Last updated: 12/28/2026, 7:25:18 PM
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
    int pairSum(ListNode* head) {

        stack<ListNode*> stack;
        ListNode* h2 = head;
        int max = 0;

        while(h2 != nullptr){
            stack.push(h2);
            h2 = h2->next;
        }

        int n = stack.size();

        for(int i = 0; i < n/2; i++){
            int sum = head->val + stack.top()->val;
            max = std::max(max, sum);
            head = head->next;
            stack.pop();
        }

        return max;
    }
};