// Last updated: 12/24/2026, 3:39:05 PM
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