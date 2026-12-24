// Last updated: 12/24/2026, 3:40:03 PM
class Solution {
public:
    int countNegatives(vector<vector<int>>& grid) {
        int negatives = 0;
        for(vector v : grid){
            for(int i = 0; i < v.size(); i++){
                if(v[i] < 0) negatives++;
            }
        }
        return negatives;
    }
};