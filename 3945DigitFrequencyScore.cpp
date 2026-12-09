#include <iostream>
#include <unordered_map>

class Solution {
public:
    int digitFrequencyScore(int n) {
        std::unordered_map<int, int> nums;
        int sum = 0;
        while(n != 0){
            int last = n % 10;
            if(nums.find(last) != nums.end()){
                nums[last] = nums[last] + 1;
            }
            else {
                nums.insert({last, 1});
            }
            n -= last;
            n /= 10;
        }
        for(auto i : nums){
            sum += i.first * i.second;
        }
        return sum;
    }
};


int main(){
    Solution s;
    std::cout << "3945. Digit Frequency Score" << std::endl;
    std::cout << s.digitFrequencyScore(546872910) << std::endl;
    return 0;
}

