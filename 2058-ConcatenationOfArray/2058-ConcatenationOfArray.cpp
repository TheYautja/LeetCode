// Last updated: 12/24/2026, 3:39:49 PM
class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int> ans = nums;
        nums.insert(nums.end(), ans.begin(), ans.end());
        return nums;
    }
};