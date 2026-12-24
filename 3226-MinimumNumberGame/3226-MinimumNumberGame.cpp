// Last updated: 12/24/2026, 3:39:15 PM
class Solution {
public:
    vector<int> numberGame(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        for(int i = 0; i < nums.size(); i+= 2){
            swap(nums[i], nums[i + 1]);
        }
        return nums;
    }
};