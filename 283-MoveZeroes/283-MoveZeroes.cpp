// Last updated: 12/31/2026, 1:59:12 PM
class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n = nums.size();
        int j = 0;
        int count = 0;
        for(int i = 0; i < n; i++){ 
            if(nums[i] != 0){
                nums[j] = nums[i];
                j++;
            }
            else count++;
        }
        for(int i = n - count; i < n; i++){
            nums[i] = 0;
        }
    }
};