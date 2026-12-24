// Last updated: 12/24/2026, 3:38:42 PM
class Solution {
public:
    int digitFrequencyScore(int n) {
        if(n == 0) return 0;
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