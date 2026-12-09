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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        
    }
};


int main(){
    Solution s;
    ListNode* a = new ListNode(1, new ListNode(3, new ListNode(7)));
    ListNode* b = new ListNode(0, new ListNode(2, new ListNode(4)));
    std::cout << "21 - Merge Two Sorted Lists" << std::endl;
    s.mergeTwoLists(a, b);
    return 0;
}

