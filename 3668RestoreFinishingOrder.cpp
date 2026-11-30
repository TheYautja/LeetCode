#include <iostream>
#include <algorithm>
#include <vector>

class Solution {
public:
    std::vector<int> recoverOrder(std::vector<int>& order, std::vector<int>& friends) {
        std::vector<int> res = {};
        for(int i = 0; i < order.size(); i++){
            if(std::find(friends.begin(), friends.end(), order[i]) != friends.end()){
                res.push_back(order[i]);
            }
        }
        return res;
    }
};


int main(){
    Solution s;
    std::vector<int> order = {2,4,6,66,5,8};
    std::vector<int> friends = {66,4,8};
    std::cout << "3668 - Restore Finishing Order (Easy)" << std::endl;
    s.recoverOrder(order, friends);
}
