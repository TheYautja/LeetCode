// Last updated: 12/24/2026, 3:39:10 PM

class Solution {
public:
    int minimumOperations(std::vector<int>& nums) {
        int operations = 0;
        for(int i : nums){
            if(i % 3 == 1 || i % 3 == 2) operations += 1;
        }
        return operations;
    }
};