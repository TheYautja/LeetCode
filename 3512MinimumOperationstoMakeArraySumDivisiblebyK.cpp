#include <iostream>
#include <vector>

class Solution {
public:
    int minOperations(std::vector<int>& nums, int k) {
        int total = 0;
        for(int i = 0; i< nums.size(); i++){
            total += nums[i];
        }
        return total % k;
    }
};


int main(){
    Solution s;
    std::vector<int> testcase = {12, 11, 2};
    std::cout << "3512 - Minimum Operations to Make Array Sum Divisible by K (Easy)" << std::endl;
    std::cout << s.minOperations(testcase, 3) << std::endl;
    return 0;
}
