// Last updated: 12/24/2026, 3:39:21 PM
class Solution {
public:
    int countPairs(vector<int>& nums, int target) {
        int count = 0;
        int n = nums.size();
        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
                if((i >= 0 && i < j && j < n) && nums[i] + nums[j] < target) count++;
            }
        }
        return count;
    }
};