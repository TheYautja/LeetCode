#include <iostream>
#include <vector>

class Solution {
public:
    int alternatingSum(std::vector<int>& nums) {
        int total = 0;
        for(int i = 0; i < nums.size(); i++){
            if(i % 2 == 0) total += nums[i];
            else total -= nums[i];
        }
        return total;
    }
};

int main(){
    Solution s;
    std::vector<int> testcase = {1,2,7,1,3,6,2,1,9,3,2};
    std::cout << "3701 - Compute Alternating Sum (Easy)" << std::endl;
    std::cout << s.alternatingSum(testcase) << std::endl;
    return 0;
}
