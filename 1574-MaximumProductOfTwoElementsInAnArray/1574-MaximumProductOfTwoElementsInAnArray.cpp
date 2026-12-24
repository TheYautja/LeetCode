// Last updated: 12/24/2026, 3:39:58 PM
class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int max = 0;
        int mIndex = 0;
        int second = 0;
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] > max){
                max = nums[i];
                mIndex = i;
            }
        }
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] > second && i != mIndex){
                second = nums[i];
            }
        }
        return (max -1)* (second - 1);
    }
};