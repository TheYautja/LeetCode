// Last updated: 12/24/2026, 3:39:14 PM
class Solution {
public:
    int scoreOfString(string s) {
        int sum = 0;
        for(int i = 0; i < s.size() - 1; ++i){
            sum += abs(s[i]  - s[i + 1]);
        }
        return sum;
    }
};