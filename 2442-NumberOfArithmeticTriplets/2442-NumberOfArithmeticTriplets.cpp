// Last updated: 12/24/2026, 3:39:35 PM
class Solution {
public:
    int arithmeticTriplets(vector<int>& nums, int diff) {
        int triplets = 0;
        int n = nums.size();
        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
                for(int k = 0; k < n; k++){
                    if (i == j || j == k || i == k) continue;
                    if((nums[j] - nums[i] == diff) && (nums[k] - nums[j] == diff)) triplets++;
                }
            }
        }
        return triplets;
    }
};