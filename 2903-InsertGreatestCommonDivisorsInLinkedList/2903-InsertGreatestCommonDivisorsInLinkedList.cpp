// Last updated: 12/24/2026, 3:39:22 PM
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
    ListNode* insertGreatestCommonDivisors(ListNode* head) {
        ListNode* curr = head;
        ListNode* next = head->next;
        while(next != NULL){
            ListNode* gcdNode = new ListNode(std::gcd(curr->val, next->val));
            curr->next = gcdNode;
            gcdNode->next = next;
            curr = next;
            next = next->next;
        }
        return head; //segfaulting on lists over 1 element long
    }
};