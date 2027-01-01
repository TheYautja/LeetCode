// Last updated: 1/1/2027, 8:36:59 PM
class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int l = 0, r = 0;
        while(r < nums.size()){ 
            if(nums[l] == nums[r]){
                nums[l] = nums[r];
                r++;
            } else {
                l++;
                nums[l] = nums[r];
                r++;
            }
        }
        return l + 1;
    }
};