#include <vector>
#include <iostream>
using namespace std;

class S {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int sz = nums.size();
        vector<int> result;
        for(int i = 0; i < sz; i++){
            for(int j = i + 1; j < sz; j++){
				for(int k = i + 2; k < sz; k++){
					if(nums[i] + nums[j] + nums[k] == target){
						result.push_back(i);
						result.push_back(j);
						result.push_back(k);
						cout << nums[i] << " " << nums[j] << " " << nums[k] << endl;
						return result;
					}
				} 
            }
		}
		return result;
		
	}
};
            
int main(){

vector<int> n;
int m;
int tgt;

cout << "n" << endl;
getline(cin, m);
n.push_back(m);
cout << "tgt" << endl;
getline(cin, tgt);

S s;
s.twoSum(n, tgt);

return 0;	
};
