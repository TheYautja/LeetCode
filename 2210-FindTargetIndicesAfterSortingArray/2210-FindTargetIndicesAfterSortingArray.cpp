// Last updated: 1/1/2027, 9:53:23 AM
class Solution {
public:
    vector<int> targetIndices(vector<int>& nums, int target) {

        int less = 0, equal = 0;
        vector<int> indexes;
        
        for(int n : nums){
            if(n < target) less++;
            if(n == target) equal++;
        }
        
        for(int i = 1; i <= equal; i++){
            indexes.push_back(less + i - 1);
        }
        return indexes;
    }
};