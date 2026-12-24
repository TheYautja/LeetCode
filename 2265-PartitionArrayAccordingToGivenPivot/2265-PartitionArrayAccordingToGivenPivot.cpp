// Last updated: 12/24/2026, 3:39:42 PM
class Solution {
public:
    std::vector<int> pivotArray(std::vector<int>& nums, int pivot) {
        std::vector<int> bigger = {};
        std::vector<int> smaller = {};
        std::vector<int> equal = {};
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] < pivot) smaller.push_back(nums[i]);
            if(nums[i] > pivot) bigger.push_back(nums[i]);
            if(nums[i] == pivot) equal.push_back(nums[i]);
        }
        std::vector<int> ans = {};
        ans.insert(ans.end(), smaller.begin(), smaller.end());
        ans.insert(ans.end(), equal.begin(), equal.end());
        ans.insert(ans.end(), bigger.begin(), bigger.end());
        return ans;
    }
};