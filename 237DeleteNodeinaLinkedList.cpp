#include <iostream>

 struct ListNode {
     int val;
     ListNode *next;
     ListNode() : val(0), next(nullptr) {}
     ListNode(int x) : val(x), next(nullptr) {}
     ListNode(int x, ListNode *next) : val(x), next(next) {}
 };

class Solution {
public:
    void deleteNode(ListNode* node) {
        node->val = node->next->val;
        node->next = node->next->next;
    }
};


int main(){
    Solution s;
    ListNode* testcase = new ListNode(12, new ListNode(10, new ListNode(4)));
    std::cout << "Delete Node from a Linked List (Medium)" << std::endl;
    s.deleteNode(testcase);
    return 0;
}
