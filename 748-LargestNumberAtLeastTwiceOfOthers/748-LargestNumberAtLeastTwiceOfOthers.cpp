// Last updated: 12/24/2026, 3:40:15 PM
class Solution {
public:
    int dominantIndex(vector<int>& nums) {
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