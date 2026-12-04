#include <iostream>
#include <vector>

class Solution {
public:
    int subtractProductAndSum(int n) {
        std::vector<int> digits = {};
        int product = 1;
        int sum = 0;
        while(n != 0){
            int last = n % 10;
            digits.push_back(last);
            n -= last;
            n /= 10;
        }
        for(int n : digits){
            product *= n;
            sum += n;
        }
        return product - sum;
    }
};


int main(){
    Solution s;
    std::cout << "1281. Subtract the Product and Sum of Digits of an Integer" << std::endl;
    std::cout << s.subtractProductAndSum(45781302) << std::endl;
    return 0;
}

