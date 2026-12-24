// Last updated: 12/24/2026, 3:39:08 PM
class Solution {
public:
    int sumOfGoodNumbers(vector<int>& nums, int k) {
        int sum = 0;
        int n = nums.size();
        for(int i = 0; i < n; i++){
            int left = (i - k >= 0) ? nums[i - k] : 0;
            int right = (i + k <= n-1) ? nums[i + k] : 0;
            if(nums[i] > left && nums[i] > right) sum += nums[i];
        }
        return sum;
    }
};