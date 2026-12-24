// Last updated: 12/24/2026, 4:32:15 PM
class Solution {
public:
    vector<int> resultArray(vector<int>& nums){

        vector<int> nums1={nums[0]};
        vector<int> nums2={nums[1]};

        for(int i = 2; i < nums.size(); i++){
            if(nums1.back() > nums2.back()){
                nums1.push_back(nums[i]);
            } else {
                nums2.push_back(nums[i]);
            } 
        }

        nums1.insert(nums1.end(), nums2.begin(), nums2.end());
        return nums1;
    }
};