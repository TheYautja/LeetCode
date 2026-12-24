// Last updated: 12/24/2026, 3:38:56 PM
class Solution {
  int alternatingSum(List<int> nums) {
    int sum = 0;
    for(int i = 0; i < nums.length; i++){
        if(i % 2 == 0) sum += nums[i];
        else sum -= nums[i];
    }
    return sum;
  }
}