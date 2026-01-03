#include <vector>
#include <iostream>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int sz = nums.size();
        vector<int> result;
        for(int i = 0; i < sz; i++){
            for(int j = i + 1; j < sz; j++){

                if(nums[i] + nums[j] == target){
                    result.push_back(i);
                    result.push_back(j);
                    std::cout << nums[i] << " " << nums[j] << std::endl;
                    return result;
					}

            }
		}
		return result;
	}
};
            
int main(){

vector<int> numeros = {11, 5, 9, 6, 8, 7, 7, 8, 6, 9};
int target = 15;

Solution s;

s.twoSum(numeros, target);

return 0;	
};
