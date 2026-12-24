// Last updated: 12/24/2026, 3:38:46 PM
class Solution {
public:
    vector<int> concatWithReverse(vector<int>& nums) {
        vector<int> aux;
        for(int i = nums.size() - 1; i >= 0; --i){
            aux.push_back(nums[i]);
        }
        nums.reserve(nums.size() + aux.size());
        nums.insert(nums.end(), aux.begin(), aux.end());
        return nums;
    }
};