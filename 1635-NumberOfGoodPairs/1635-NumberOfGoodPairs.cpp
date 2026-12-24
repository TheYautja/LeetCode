// Last updated: 12/24/2026, 3:39:57 PM
class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
        int pCount = 0;
        for(int i = 0; i < nums.size(); i++){
            for(int j = 1; j < nums.size(); j++){
                if(nums[i] == nums[j] && i < j) pCount++;
            }
        }
        return pCount;
    }
};