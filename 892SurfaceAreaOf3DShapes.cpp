#include <iostream>
#include <vector>
#include <algorithm>

class Solution
{
    public:
        int surfaceArea(std::vector<std::vector<int>>& grid)
        {
            int vSize = grid.size();
            int faces = 0;
            std::vector iDirs = {1, -1, 0, 0};
            std::vector jDirs = {0, 0, 1, -1};
            for(int i = 0; i < vSize; i++){
                for(int j = 0; j < vSize; j++){
                    int curHeight = grid[i][j];
                    if(curHeight == 0) continue;
                    faces += (curHeight * 6) - (2 *(curHeight - 1));
                    for(int k = 0; k < 4; k++){

                        int ni = i + iDirs[k];
                        int nj = j + jDirs[k];
                        
                        if(ni < 0 || ni >= vSize || nj < 0 || nj >= vSize) continue;
                        int neighbourH = grid[ni][nj];
                        faces -= std::min(curHeight, neighbourH);
                        
                    }

                }
            }
            return faces;
        }
};


int main()
{
    Solution s;
    std::vector<std::vector<int>> testcase = {{67, 0, 67},{0,0,0},{999, 12, 3}};
    std::cout << "892 - Surface area of a 3D shape (Easy)" << std::endl;
    std::cout << s.surfaceArea(testcase) << std::endl;
    return 1;
}
