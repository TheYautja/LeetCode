#include <iostream>
#include <vector>
#include <string>

using namespace std;

//input: a list of points in a cartesian plane, all distinct
//output: the number of boomerangs, this being defined by a tuple of points (a, b, c) such that the distance between a and b == the distance of a and c


class Solution {
public:
    int numberOfBoomerangs(vector<vector<int>>& points) {
        int boomerangs = 0;
        for(vector<int> point : points){
            vector<int> up = {point[0], point[1]+1};
            vector<int> left = {point[0] - 1, point[1]};
            vector<int> right = {point[0] + 1, point[1]};
            vector<int> down = {point[0], point[1] - 1};
        }
    }
};


int main(){
    Solution s;
    vector<vector<int>> testcase = {{0,1},{6,2},{1,8},{1,2},{2,3}};
    cout << "447. Number of Boomerangs" << endl;
    cout << s.numberOfBoomerangs(testcase) << endl;
    return 0;
}

