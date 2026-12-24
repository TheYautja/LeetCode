// Last updated: 12/24/2026, 3:40:19 PM
class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int> n1(nums1.begin(), nums1.end());
        vector<int> ans;
        for(int n : nums2){
            if(n1.contains(n)){
                ans.push_back(n);
                n1.erase(n);
            }
        }
        return ans;
    }
};