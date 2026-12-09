#include <iostream>
#include <vector>

class Solution {
public:
    int minimumOperations(std::vector<int>& nums) {
        int operations = 0;
        for(int i : nums){
            if(i % 3 == 1 || i % 3 == 2) operations += 1;
        }
        return operations;
    }
};


int main(){
    Solution s;
    std::vector<int> testcase = {1, 4, 22, 456, 2, 0, 555};
    std::cout << "3190. Find Minimum Operations to Make All Elements Divisible by Three" << std::endl;
    std::cout << s.minimumOperations(testcase) << std::endl;
    return 0;
}

