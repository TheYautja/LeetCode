// Last updated: 12/24/2026, 3:40:06 PM
class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int res = 0;
        for(int n : nums){
            int count = 0;
            while(n >= 10){
                n /= 10;
                count++;
            }
            if(count % 2 != 0) res++;
        }
        return res;
    }
};