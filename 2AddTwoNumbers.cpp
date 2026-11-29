#include <iostream>
#include <vector>
#include <algorithm>

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
 };


class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        
        std::vector<int> sum = {};
        std::vector<int> list1 = traverseList(l1);
        std::vector<int> list2 = traverseList(l2);


        int diff = 0;
        if(list1.size() > list2.size()){
            diff = list1.size() - list2.size();
            for(int i = 0; i < diff; i++){
                list2.insert(list2.begin(), 0);
            }
        } else {
            diff = list2.size() - list1.size();
            for(int i = 0; i < diff; i++){
                list1.insert(list1.begin(), 0);
            }
        }


        for(int i = 0; i < list1.size(); i++){
            sum.push_back(list1[i] + list2[i]);
            //std::cout << sum[i] << std::endl;
        }

        for(int i = list1.size(); i > 0; --i ){
            if(sum[i] > 10){
                sum[i] %= 10;
                sum[i - 1] += 1;
                //std::cout << sum[i] << std::endl;
            }
        }

        ListNode* a = new ListNode(9);
        return a;
    }

    std::vector<int> traverseList(ListNode* l){
        std::vector<int> sum = {};
        if(l != NULL){
            sum.push_back(l->val);
            std::vector<int> unwinded = traverseList(l->next);
            sum.insert(sum.end(), unwinded.begin(), unwinded.end());
        }
        return sum;
    }
};


int main(){
    Solution s;
    ListNode* l1 = new ListNode(1, new ListNode(2, new ListNode(4)));
    ListNode* l2 = new ListNode(5, new ListNode(1, new ListNode(9, new ListNode(2))));
    std::cout << "2 - Add Two Numbers (Medium)" << std::endl;
    s.addTwoNumbers(l1, l2);
    return 0;
}
