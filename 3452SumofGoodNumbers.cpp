#include <iostream>
#include <vector>
#include <string>

using namespace std;


class Solution {
public:
    int sumOfGoodNumbers(vector<int>& nums, int k) {
        int sum = 0;
        int n = nums.size();
        for(int i = 0; i < n; i++){
            int left = (i - k >= 0) ? nums[i - k] : 0;
            int right = (i + k <= n-1) ? nums[i + k] : 0;
            if(nums[i] > left && nums[i] > right) sum += nums[i];
        }
        return sum;
    }
};


int main(){
    Solution s;
    vector<int> testcase = {1,4,2,3,5,7,3,3,6,2,1,1,5,9,0,8,3,1};
    cout << "3452. Sum of Good Numbers" << endl;
    cout << s.sumOfGoodNumbers(testcase, 3) << endl;
    return 0;
}

