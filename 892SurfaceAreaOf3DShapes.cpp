#include <iostream>
#include <vector>

class Solution
{
    public:
        int surfaceArea(std::vector<std::vector<int>>& grid)
        {
            int vectorSize = grid.size();
            int faces = 0;
            //while(){ array not empty
                for(int i = 0; i < vectorSize; i++){
                    for(int j = 0; j < vectorSize; j++){
                        if(grid[i][j] == 0) continue;
                        //if(grid[i][j-1]) faces++; //top free
                        //if(grid[i][j+1]) faces++; //bottom free
                        //if(grid[i+1][j]) faces++; //right free
                        //if(grid[i-1][j]) faces++; //left free
                    }
                }
            //}
            return faces;
        }
 
};


int main()
{
    Solution s;
    std::vector<std::vector<int>> testcase = {{1,2},{3,4}};
    std::cout << "892 - Surface area of a 3D shape (Easy)" << std::endl;
    s.surfaceArea(testcase);
    return 1;
}
