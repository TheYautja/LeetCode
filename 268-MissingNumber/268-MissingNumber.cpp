// Last updated: 12/24/2026, 3:40:20 PM
class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int sum = (nums.size() * (nums.size() + 1)/2);
        int actual = 0;
        for(int n : nums) actual += n;
        return sum - actual;
    }
};