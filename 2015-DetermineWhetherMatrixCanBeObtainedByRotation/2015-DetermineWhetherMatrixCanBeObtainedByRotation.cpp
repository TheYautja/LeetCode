// Last updated: 12/24/2026, 3:39:52 PM
class Solution {
public:
    bool findRotation(vector<vector<int>>& mat, vector<vector<int>>& target) {
        for(int i = 0; i <= 4; i++){
            vector<vector<int>> rot = rotate(mat);
            if(isEqual(rot, target)) return true;
            mat = rot;
        }
        return false;
    }

    vector<vector<int>> rotate(vector<vector<int>> src){
        int n = src.size();
        vector<vector<int>> result(n, vector<int>(n));
        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
                result[n - j -1][i] = src[i][j];
            }
        }
        return result;
    }

    bool isEqual(vector<vector<int>> m1, vector<vector<int>> m2){
        int n = m1.size();
        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
                if(m1[i][j] != m2[i][j]) return false;
            }
        }
        return true;
    }
};