#include <iostream>
#include <unordered_set>
#include <vector>

class Solution {
public:
    std::vector<int> recoverOrder(std::vector<int>& order, std::vector<int>& friends) {
        std::vector<int> res = {};
        std::unordered_set<int> friendSet(friends.begin(), friends.end());
        for(int i : order){
            if(friendSet.count(i)){
                res.push_back(i);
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
