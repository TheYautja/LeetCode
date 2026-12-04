#include <iostream>
#include <vector>


class Solution {
public:
    int dominantIndex(std::vector<int>& nums) {
        int biggest = 0;
        int bIndex = 0;
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] > biggest){
                biggest = nums[i];
                bIndex = i;
            }
        }
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] != biggest && biggest < 2*nums[i]) return -1;
        }
        return bIndex;
    }
};


int main(){
    Solution s;
    std::vector<int> testcase = {3,6,1,0};;
    std::cout << "747 - Largest Number Twice of Others" << std::endl;
    std::cout << s.dominantIndex(testcase) << std::endl;
    return 0;
}

