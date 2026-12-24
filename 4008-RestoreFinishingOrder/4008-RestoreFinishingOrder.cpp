// Last updated: 12/24/2026, 3:39:00 PM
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