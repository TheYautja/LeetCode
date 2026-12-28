// Last updated: 12/28/2026, 8:13:58 PM
class Solution {
public:
    int minPairSum(vector<int>& nums) {

        int min = 0;

        sort(nums.begin(), nums.end());

        int r = nums.size() - 1;
        int l = 0;
        
        while(l < r){
            min = std::max(min, nums[l++] + nums[r--]);
        }

        return min;
    }
};