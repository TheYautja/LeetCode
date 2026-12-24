// Last updated: 12/24/2026, 3:39:12 PM
class Solution {
public:
    double minimumAverage(vector<int>& nums) {

        vector<float> averages;
        sort(nums.begin(), nums.end());
        
        while(nums.size() != 0){
            int s = nums.size();
            int min = nums[0];
            int max = nums[s - 1];
            float n = (min + max) / 2.0;
            averages.push_back(n);
            nums.erase(nums.begin());
            nums.pop_back();
        
        }
        sort(averages.begin(), averages.end());
        return averages[0];
    }
};