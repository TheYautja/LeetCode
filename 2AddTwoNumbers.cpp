#include <iostream>
#include <cmath>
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
        int res = reverse((toNumber(l1) + toNumber(l2)));
        ListNode* result = toList(res);
        return result;
    }


    int toNumber(ListNode* l){
        int sum = 0;
        int s = getSize(l);
        while(l != NULL){
            sum += l->val * std::pow(10, (s - 1));
            s--;
            l = l->next;
            std::cout << sum << std::endl;
        }
        return sum;
    }

    ListNode* toList(int n){
        int lastDigit = 0;
        ListNode* head = new ListNode();
        while(n >= 0){
            if(n < 10){
                lastDigit = n;
                n = 0;
            }
            lastDigit = n % 10;
            head->val = lastDigit;
            n -= lastDigit;
            n /= 10;
            head->next = toList(n);

        }
        return head;
    }

    int getSize(ListNode* l){
        int size = 0;
        while(l != NULL){
            size++;
            l = l->next;
        }
       
        return size;
    }


    int reverse(int x) 
        {
            bool negative = false;
            if(x > 2147483647 || x < -2147483647) return 0;
            if(x < 0 && x > -10)return x;
            if(x > 0 && x < 10) return x;
            if(x < 0)
            {
                negative = true;
                x *= -1;
            }
            long long reversed = 0;
            long remainder;
            for(int i = 1; i <= x; i++){
                remainder = x % 10;
                reversed += remainder;
                reversed *= 10;
                x -= remainder;
                x /= 10;
                if(x < 10)
                {
                    reversed += x;
                    x = 0;
                } 
                remainder = 0;
            }
            if(reversed > 2147483647 || reversed < -2147483647) return 0;
            return negative ? (int)(reversed *= -1) : (int)reversed;
        }
};

int main(){
    Solution s;
    ListNode* l1 = new ListNode(1, new ListNode(2, new ListNode(4)));
    ListNode* l2 = new ListNode(5, new ListNode(1, new ListNode(9, new ListNode(2))));
    std::cout << "2 - Add Two Numbers (Medium)" << std::endl;
    std::cout << s.addTwoNumbers(l1, l2) << std::endl;
    return 0;
}
