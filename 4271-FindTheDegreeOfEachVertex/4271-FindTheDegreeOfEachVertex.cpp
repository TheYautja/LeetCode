// Last updated: 12/24/2026, 3:38:55 PM
class Solution {
public:
    vector<int> findDegrees(vector<vector<int>>& matrix) {
        vector<int> deg = {};
        for(int i = 0; i < matrix.size(); i++){
            int rSum = 0;
            for(int j = 0; j < matrix.size(); j++){
                rSum += matrix[i][j];
            }
            deg.push_back(rSum);
            rSum = 0;
        }
        return deg;
    }
};