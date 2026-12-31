// Last updated: 12/31/2026, 1:00:18 PM
class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int ind = 0;
        for(int n : nums){
            if(n != val){
                nums[ind] = n;
                ind++;
            }
        }
        return ind;
    }
};