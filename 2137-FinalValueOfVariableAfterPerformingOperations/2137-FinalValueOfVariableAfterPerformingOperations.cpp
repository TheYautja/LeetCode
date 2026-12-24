// Last updated: 12/24/2026, 3:39:45 PM
class Solution {
public:
    int finalValueAfterOperations(vector<string>& operations) {
        int x = 0;
        for(std::string s : operations){
            if(s == "--X" || s == "X--") x--;
            else x++;
        }
        return x;
    }
};