// Last updated: 12/24/2026, 3:39:03 PM
class Solution {
public:
    int alternatingSum(vector<int>& nums) {
        int total;
        for(int i = 0; i < nums.size(); i++){
            if(i % 2 == 0) total += nums[i];
            else total -= nums[i];
        }
        return total;
    }
};