#include <iostream>
#include <numeric>

 struct ListNode {
     int val;
     ListNode *next;
     ListNode() : val(0), next(nullptr) {}
     ListNode(int x) : val(x), next(nullptr) {}
     ListNode(int x, ListNode *next) : val(x), next(next) {}
 };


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


int main(){
    Solution s;
    //ListNode* testcase = new ListNode(10, new ListNode(7, new ListNode(1, new ListNode(20))));
    ListNode* testcase = new ListNode(12, new ListNode(10, new ListNode(4)));
    std::cout << "Insert Greatest Common Divisors in a Liked List (Medium)" << std::endl;
    s.insertGreatestCommonDivisors(testcase);
    return 0;
}
