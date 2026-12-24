// Last updated: 12/24/2026, 3:39:41 PM
class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int> pos;
        vector<int> neg;
        vector<int> res;
        for(int i : nums)(i > 0) ? pos.push_back(i) : neg.push_back(i);
        for(int i = 0; i < pos.size(); i++){
            res.push_back(pos[i]);
            res.push_back(neg[i]);
        }
        return res;
    }
};