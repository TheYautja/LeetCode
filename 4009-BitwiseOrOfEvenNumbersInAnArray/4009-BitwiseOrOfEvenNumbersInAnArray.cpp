// Last updated: 12/24/2026, 3:38:58 PM
class Solution {
public:
    int evenNumberBitwiseORs(vector<int>& nums) {
        int sum = 0;
        for(int n : nums){
            if(n % 2 == 0)
            sum |= n;
        }
        return sum;
    }
};